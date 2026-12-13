/**
 * @brief 懒标记线段树（区间乘、加、赋值、求和）
 * @complexity 建树 O(n)，操作 O(log n)
 * @index 数组 1-based，闭区间 [l,r]
 * @usage AffineSeg seg(a, 998244353); // a[0] 占位
 *   seg.apply(l,r,k,b); // x ← kx + b
 *   seg.apply(l,r,0,v); // 赋值 v
 *   seg.apply(l,r,1,d); // 加 d
 *   ll ans = seg.sum(l,r);
 * @pitfall 模数 2..2^31-1，可以是合数。新标记在旧标记之后执行。空区间直接跳过。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct AffineSeg {
    struct Node {
        ll sum = 0, mul = 1, add = 0;
    };
    int n, mod;
    vector<Node> t;

    AffineSeg(const vector<ll> &a, int mod = 998244353)
        : n(int(a.size()) - 1), mod(mod), t(4 * n + 4) {
        if (n) build(1, 1, n, a);
    }
    ll norm(ll x) const { return (x % mod + mod) % mod; }
    void pull(int p) {
        t[p].sum = (t[p * 2].sum + t[p * 2 + 1].sum) % mod;
    }
    void build(int p, int l, int r, const vector<ll> &a) {
        if (l == r) {
            t[p].sum = norm(a[l]);
            return;
        }
        int m = (l + r) / 2;
        build(p * 2, l, m, a);
        build(p * 2 + 1, m + 1, r, a);
        pull(p);
    }
    void tag(int p, int len, ll k, ll b) {
        auto &v = t[p];
        v.sum = (v.sum * k + b * len) % mod;
        v.mul = v.mul * k % mod;
        v.add = (v.add * k + b) % mod;
    }
    void push(int p, int l, int m, int r) {
        auto &v = t[p];
        if (v.mul == 1 && v.add == 0) return;
        tag(p * 2, m - l + 1, v.mul, v.add);
        tag(p * 2 + 1, r - m, v.mul, v.add);
        v.mul = 1;
        v.add = 0;
    }
    void update(int p, int l, int r, int L, int R, ll k, ll b) {
        if (L <= l && r <= R) {
            tag(p, r - l + 1, k, b);
            return;
        }
        int m = (l + r) / 2;
        push(p, l, m, r);
        if (L <= m) update(p * 2, l, m, L, R, k, b);
        if (R > m) update(p * 2 + 1, m + 1, r, L, R, k, b);
        pull(p);
    }
    ll query(int p, int l, int r, int L, int R) {
        if (L <= l && r <= R) return t[p].sum;
        int m = (l + r) / 2;
        push(p, l, m, r);
        ll res = 0;
        if (L <= m) res += query(p * 2, l, m, L, R);
        if (R > m) res += query(p * 2 + 1, m + 1, r, L, R);
        return res % mod;
    }
    void apply(int l, int r, ll k, ll b) {
        if (l <= r) update(1, 1, n, l, r, norm(k), norm(b));
    }
    ll sum(int l, int r) { return l > r ? 0 : query(1, 1, n, l, r); }
};

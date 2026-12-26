/**
 * @brief 泛型线段树（单点修改、区间查询、树上二分）
 * @complexity 建树 O(n)，修改、查询、二分 O(log n)，空间 O(n)
 * @index 1-based，闭区间 [l,r]
 * @idea 按从左到右的顺序合并，二分时跳过尚未满足条件的整段。
 * @usage GenericSegTree<ll> tr(n); tr.build(a); tr.modify(i,v); tr.query(l,r);
 *        tr.find_first(l,r,pred) 找首个满足 pred(query(l,i)) 的 i，无解返回 -1。
 * @pitfall 合并满足结合律，单位元默认为 Info{}。判定须随前缀延长从假变真。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

template <class Info, class Merge = plus<Info>>
struct GenericSegTree {
    int n, base = 1;
    Merge merge;
    Info id;
    vector<Info> t;

    explicit GenericSegTree(int n, Merge op = Merge{}, Info e = Info{})
        : n(n), merge(op), id(e) {
        while (base < n) base <<= 1;
        t.assign(base * 2, id);
    }

    void pull(int p) { t[p] = merge(t[p * 2], t[p * 2 + 1]); }

    void build(const vector<Info>& a) {
        for (int i = 1; i <= n; ++i) t[base + i - 1] = a[i];
        for (int p = base - 1; p; --p) pull(p);
    }

    void modify(int i, const Info& v) {
        int p = base + i - 1;
        t[p] = v;
        while (p >>= 1) pull(p);
    }

    Info query(int l, int r) const {
        Info a = id, b = id;
        for (l += base - 1, r += base - 1; l <= r; l >>= 1, r >>= 1) {
            if (l & 1) a = merge(a, t[l++]);
            if (!(r & 1)) b = merge(t[r--], b);
        }
        return merge(a, b);
    }

    // 返回首个使 pred(query(l, i)) 成立的 i。
    template <class Pred>
    int find_first(int l, int r, Pred pred) const {
        Info acc = id;
        auto dfs = [&](auto&& self, int p, int lo, int hi) -> int {
            if (hi < l || r < lo) return -1;
            if (l <= lo && hi <= r) {
                Info next = merge(acc, t[p]);
                if (!pred(next)) {
                    acc = next;
                    return -1;
                }
                if (lo == hi) return lo;
            }
            int m = (lo + hi) >> 1;
            int i = self(self, p * 2, lo, m);
            return i != -1 ? i : self(self, p * 2 + 1, m + 1, hi);
        };
        return l > r ? -1 : dfs(dfs, 1, 1, base);
    }
};

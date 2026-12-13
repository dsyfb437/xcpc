/**
 * @brief 带权并查集（差分约束）
 * @index 点 1-based
 * @complexity 均摊 O(α(n))
 * @usage WeightedDSU d(n);
 *   bool ok = d.unite(x,y,w); // a[y] - a[x] = w，矛盾才返回 false
 *   if (auto v = d.diff(x,y)) cout << *v;
 * @pitfall diff(x,y) 与 unite(x,y,w) 均为后者减前者。无关联返回 nullopt。所有差值及中间量应能放进 long long。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct WeightedDSU {
    vector<int> p, sz;
    vector<ll> w; // a[x] - a[p[x]]
    explicit WeightedDSU(int n) : p(n+1), sz(n+1,1), w(n+1) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) {
        if (x == p[x]) return x;
        int fa = p[x];
        p[x] = find(fa);
        w[x] += w[fa];
        return p[x];
    }
    bool unite(int x, int y, ll delta) {
        int a = find(x), b = find(y);
        if (a == b) return w[y] - w[x] == delta;
        ll d = delta + w[x] - w[y];
        if (sz[a] < sz[b]) {
            swap(a, b);
            d = -d;
        }
        p[b] = a;
        w[b] = d;
        sz[a] += sz[b];
        return true;
    }
    optional<ll> diff(int x, int y) {
        if (find(x) != find(y)) return nullopt;
        return w[y] - w[x];
    }
};

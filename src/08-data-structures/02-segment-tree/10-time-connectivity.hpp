/**
 * @brief 线段树分治与离线动态连通性
 * @complexity 每个生存区间 O(log Q log n)，另计叶子查询
 * @index 点 1-based，时刻 0..Q-1
 * @usage TimeConnectivity t(n,Q); t.add(l,r,u,v); t.run(visit);
 *   在每个时刻 i 调用 visit(i, d)，d 为只读的 RollbackDSU。
 * @pitfall 每条边在 [l,r) 生效，重边各自记录。已内置 RollbackDSU。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

struct RollbackDSU {
    vector<int> p, sz, history;
    int cnt;
    explicit RollbackDSU(int n) : p(n+1), sz(n+1,1), cnt(n) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) const {
        while (x != p[x]) x = p[x];
        return x;
    }
    bool same(int x, int y) const { return find(x) == find(y); }
    int size(int x) const { return sz[find(x)]; }
    bool unite(int x, int y) {
        x = find(x);
        y = find(y);
        if (x == y) return false;
        if (sz[x] < sz[y]) swap(x,y);
        history.push_back(y);
        p[y] = x;
        sz[x] += sz[y];
        --cnt;
        return true;
    }
    int snapshot() const { return int(history.size()); }
    void rollback(int t) {
        assert(0 <= t && t <= snapshot());
        while (snapshot() > t) {
            int y = history.back();
            history.pop_back();
            sz[p[y]] -= sz[y];
            p[y] = y;
            ++cnt;
        }
    }
};

struct TimeConnectivity {
    int q;
    RollbackDSU d;
    vector<vector<pair<int,int>>> tree;
    TimeConnectivity(int n, int Q) : q(Q), d(n), tree(4 * Q + 4) {}

    void add(int l, int r, int u, int v) {
        assert(0 <= l && l <= r && r <= q);
        if (l == r) return;
        auto put = [&](auto &&self, int p, int a, int b) -> void {
            if (r <= a || b <= l) return;
            if (l <= a && b <= r) {
                tree[p].emplace_back(u,v);
                return;
            }
            int m = a + (b-a)/2;
            self(self, p*2, a, m);
            self(self, p*2+1, m, b);
        };
        put(put,1,0,q);
    }
    template<class F> void run(F visit) {
        if (!q) return;
        auto dfs = [&](auto &&self, int p, int l, int r) -> void {
            int snap = d.snapshot();
            for (auto [u,v] : tree[p]) d.unite(u,v);
            if (r-l == 1) visit(l, static_cast<const RollbackDSU &>(d));
            else {
                int m = l + (r-l)/2;
                self(self, p*2, l, m);
                self(self, p*2+1, m, r);
            }
            d.rollback(snap);
        };
        dfs(dfs,1,0,q);
    }
};

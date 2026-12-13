/**
 * @brief 树剖 + 线段树（路径、子树加与求和）
 * @complexity 建树 O(n)，路径 O(log² n)，子树 O(log n)
 * @index 点和初始权值 1-based，含端点
 * @usage TreePath t(g, a, 1); // 无向树，a[0] 占位
 *   t.add_path(u,v,d); ll s = t.sum_path(u,v);
 *   t.add_subtree(u,d); ll z = t.sum_subtree(u);
 * @pitfall 已内置 HLD 和 SegTree，内部自动转换下标。g 须在使用期间有效。点权题，路径包含 LCA。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct HLD {
    int n, cur = 0;
    const vector<vector<int>> &g;
    vector<int> par, dep, sz, heavy, top, pos;

    HLD(const vector<vector<int>> &g, int root = 1)
        : n((int)g.size() - 1), g(g), par(n + 1), dep(n + 1), sz(n + 1),
          heavy(n + 1, 0), top(n + 1), pos(n + 1) {
        dfs1(root, 0);
        dfs2(root, root);
    }

    void dfs1(int root, int parent) {
        vector<int> order{root};
        par[root] = parent;
        for (int i = 0; i < (int)order.size(); i++) {
            int u = order[i];
            sz[u] = 1;
            heavy[u] = 0;
            for (int v : g[u]) {
                if (v == par[u]) continue;
                par[v] = u;
                dep[v] = dep[u] + 1;
                order.push_back(v);
            }
        }
        for (int i = (int)order.size() - 1; i > 0; i--) {
            int u = order[i], p = par[u];
            sz[p] += sz[u];
            if (sz[u] >= sz[heavy[p]]) heavy[p] = u;
        }
    }

    void dfs2(int root, int head) {
        vector<pair<int, int>> stack{{root, head}};
        while (!stack.empty()) {
            auto [u, h] = stack.back();
            stack.pop_back();
            top[u] = h;
            pos[u] = cur++;
            for (auto it = g[u].rbegin(); it != g[u].rend(); ++it) {
                int v = *it;
                if (v != par[u] && v != heavy[u]) stack.emplace_back(v, v);
            }
            if (heavy[u]) stack.emplace_back(heavy[u], h);
        }
    }

    // 把 u-v 路径拆成若干闭区间 [l, r]，依次调用 f(l, r)。
    template <class F> void path(int u, int v, F f) const {
        while (top[u] != top[v]) {
            if (dep[top[u]] < dep[top[v]])
                swap(u, v);
            f(pos[top[u]], pos[u]);
            u = par[top[u]];
        }
        if (dep[u] > dep[v])
            swap(u, v);
        f(pos[u], pos[v]);
    }

    int lca(int u, int v) const {
        while (top[u] != top[v]) {
            if (dep[top[u]] < dep[top[v]])
                swap(u, v);
            u = par[top[u]];
        }
        return dep[u] < dep[v] ? u : v;
    }
};

struct SegTree {
    int n;
    vector<ll> sum, add;

    explicit SegTree(int n) : n(n), sum(4 * n + 4), add(4 * n + 4) {}

    void build(int p, int l, int r, const vector<ll> &a) {
        add[p] = 0;
        if (l == r) {
            sum[p] = a[l];
            return;
        }
        int m = (l + r) >> 1;
        build(p * 2, l, m, a);
        build(p * 2 + 1, m + 1, r, a);
        sum[p] = sum[p * 2] + sum[p * 2 + 1];
    }

    void build(const vector<ll> &a) {
        if (n)
            build(1, 1, n, a);
    }

    void apply(int p, int l, int r, ll v) {
        sum[p] = (__int128)sum[p] + (__int128)v * (r - l + 1);
        add[p] += v;
    }

    void push(int p, int l, int r) {
        if (!add[p] || l == r)
            return;
        int m = (l + r) >> 1;
        apply(p * 2, l, m, add[p]);
        apply(p * 2 + 1, m + 1, r, add[p]);
        add[p] = 0;
    }

    void add_range(int p, int l, int r, int ql, int qr, ll v) {
        if (ql <= l && r <= qr) {
            apply(p, l, r, v);
            return;
        }
        push(p, l, r);
        int m = (l + r) >> 1;
        if (ql <= m)
            add_range(p * 2, l, m, ql, qr, v);
        if (qr > m)
            add_range(p * 2 + 1, m + 1, r, ql, qr, v);
        sum[p] = sum[p * 2] + sum[p * 2 + 1];
    }

    void add_range(int l, int r, ll v) {
        if (l <= r)
            add_range(1, 1, n, l, r, v);
    }

    ll query(int p, int l, int r, int ql, int qr) {
        if (ql <= l && r <= qr)
            return sum[p];
        push(p, l, r);
        int m = (l + r) >> 1;
        ll res = 0;
        if (ql <= m)
            res += query(p * 2, l, m, ql, qr);
        if (qr > m)
            res += query(p * 2 + 1, m + 1, r, ql, qr);
        return res;
    }

    ll query(int l, int r) { return l > r ? 0 : query(1, 1, n, l, r); }
};

struct TreePath {
    HLD h;
    SegTree seg;
    TreePath(const vector<vector<int>> &g, const vector<ll> &a, int root = 1)
        : h(g, root), seg(h.n) {
        vector<ll> b(h.n + 1);
        for (int i = 1; i <= h.n; ++i) b[h.pos[i] + 1] = a[i];
        seg.build(b);
    }
    void add_path(int u, int v, ll d) {
        h.path(u, v, [&](int l, int r) { seg.add_range(l + 1, r + 1, d); });
    }
    ll sum_path(int u, int v) {
        ll ans = 0;
        h.path(u, v, [&](int l, int r) { ans += seg.query(l + 1, r + 1); });
        return ans;
    }
    void add_subtree(int u, ll d) {
        seg.add_range(h.pos[u] + 1, h.pos[u] + h.sz[u], d);
    }
    ll sum_subtree(int u) {
        return seg.query(h.pos[u] + 1, h.pos[u] + h.sz[u]);
    }
};

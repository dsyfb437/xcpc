// lca hld segment-tree affine
// Recover paths by walking the parents from a randomly chosen root.
for (int it = 0; it < 400; ++it) {
    int n = pick(1, 45), root = pick(1, n);
    vector<vector<int>> g(n + 1);
    for (int u = 2; u <= n; ++u) {
        int v = pick(1, u - 1);
        g[u].push_back(v);
        g[v].push_back(u);
    }
    vector<int> par(n + 1), depth(n + 1), order{root};
    for (int i = 0; i < n; ++i) {
        int u = order[i];
        for (int v : g[u])
            if (v != par[u]) {
                par[v] = u;
                depth[v] = depth[u] + 1;
                order.push_back(v);
            }
    }
    HLD h(g, root);
    LCA l(g, root);
    SegTree sum(n);
    vector<ll> a(n + 1), b(n + 1);
    const int mod = it % 2 ? 97 : 998244353;
    AffineSeg affine(b, mod);
    for (int q = 0; q < 80; ++q) {
        int u = pick(1, n), v = pick(1, n), x = u, y = v;
        vector<int> path;
        while (x != y) {
            if (depth[x] < depth[y])
                swap(x, y);
            path.push_back(x);
            x = par[x];
        }
        path.push_back(x);
        assert(l.lca(u, v) == x && h.lca(u, v) == x &&
               l.dist(u, v) + 1 == (int)path.size());
        ll delta = pick(-80, 80), mul = pick(-2, 2);
        for (int w : path) {
            a[w] += delta;
            b[w] = ((b[w] * mul + delta) % mod + mod) % mod;
        }
        h.path(u, v, [&](int i, int j) {
            sum.add_range(i + 1, j + 1, delta);
            affine.apply(i + 1, j + 1, mul, delta);
        });
        for (int w = 1; w <= n; ++w) {
            int i = h.pos[w] + 1;
            assert(sum.query(i, i) == a[w] && affine.sum(i, i) == b[w]);
        }
    }
}

// link-cut-tree ett top-tree
using I = __int128;
for (int it = 0; it < 67; it++) {
    int n = pick(1, 24);
    vector<ll> val(n + 1);
    vector<vector<ll>> g(n + 1, vector<ll>(n + 1, -1));
    LinkCutTree lct(n);
    EulerTourTree ett(n, rng());
    DiameterTopTree top(n);
    auto reach = [&](int s, vector<I> &dist, vector<ull> &path) {
        fill(dist.begin(), dist.end(), I(-1));
        dist[s] = 0;
        path[s] = val[s];
        vector<int> q{s};
        for (int i = 0; i < int(q.size()); i++) {
            int u = q[i];
            for (int v = 1; v <= n; v++)
                if (g[u][v] != -1 && dist[v] < 0) {
                    q.push_back(v);
                    dist[v] = dist[u] + g[u][v];
                    path[v] = path[u] ^ ull(val[v]);
                }
        }
        return q;
    };
    vector<I> d(n + 1);
    vector<ull> walk(n + 1);
    for (int j = 0; j < 650; j++) {
        int u = pick(1, n), v = pick(1, n), op = pick(0, 8);
        if (j < n - 1) {
            u = j + 2;
            v = it % 2 ? u - 1 : 1;
            op = 0;
        }
        ll w = pick(0, 15);
        if (j % 7 == 0)
            w = LLONG_MAX;
        if (j % 9 == 0)
            w = 0;
        if (op < 3) {
            reach(u, d, walk);
            bool ok = d[v] < 0;
            assert(lct.link(u, v) == ok && ett.link(u, v) == ok &&
                   top.link(u, v, w) == ok);
            if (ok)
                g[u][v] = g[v][u] = w;
        } else if (op <= 4) {
            if (op == 3)
                for (int r = 1; r <= n; r++)
                    if (g[u][r] >= 0)
                        v = r;
            bool ok = g[u][v] != -1;
            assert(lct.cut(u, v) == ok && ett.cut(u, v) == ok &&
                   top.cut(u, v) == ok);
            if (ok)
                g[u][v] = g[v][u] = -1;
        } else if (op == 5) {
            if (rng() & 1)
                for (int r = 1; r <= n; r++)
                    if (g[u][r] >= 0)
                        v = r;
            bool ok = g[u][v] != -1;
            assert(top.set_edge(v, u, w) == ok);
            if (ok)
                g[u][v] = g[v][u] = w;
        } else if (op <= 7) {
            ll x = j % 3 == 0   ? LLONG_MIN
                   : j % 3 == 1 ? LLONG_MAX
                                : pick(-50, 50);
            val[u] = x;
            lct.set(u, ull(x));
            ett.set(u, x);
        }
        int s = pick(1, n);
        auto q = reach(s, d, walk);
        I sum = 0;
        for (int r : q)
            sum += I(val[r]);
        assert(ett.component(s) == make_pair(int(q.size()), sum));
        for (int r = 1; r <= n; r++)
            if (j % 33 == 0 || r == v || r == u) {
                bool ok = d[r] >= 0;
                assert(ett.connected(s, r) == ok);
                auto path = lct.path_xor(s, r);
                assert(ok == bool(path));
                if (ok)
                    assert(*path == walk[r]);
            }
        I far = 0;
        for (int r : q) {
            reach(r, d, walk);
            for (int t : q)
                far = max(far, d[t]);
        }
        assert(top.diameter(s) == far);
    }
}

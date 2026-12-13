// zero-one-bfs bipartite grid-sums kadane xor-trie xor-gauss polygon time-connectivity dijkstra dsu fenwick2d tree-of-trees kth-shortest mcmf czt
for (int test = 0; test < 600; ++test) {
    int n = pick(1, 8), m = pick(1, 9), s = pick(1, n);
    vector<vector<pair<int, int>>> g(n + 1);
    vector<vector<pair<int, ll>>> weighted(n + 1);
    vector<vector<int>> undirected(n + 1);
    TimeConnectivity timeline(n, m);
    vector<vector<pii>> edges(m);
    for (int e = 0; e < 15; ++e) {
        int u = pick(1, n), v = pick(1, n), w = pick(0, 1);
        g[u].emplace_back(v, w);
        weighted[u].emplace_back(v, w);
        undirected[u].push_back(v);
        undirected[v].push_back(u);
        int l = pick(0, m), r = pick(l, m);
        timeline.add(l, r, u, v);
        for (int t = l; t < r; ++t) edges[t].emplace_back(u, v);
    }
    auto d = zero_one_bfs(g, s);
    auto ref = dijkstra(weighted, s);
    for (int u = 1; u <= n; ++u)
        assert(d[u] == (ref[u] == INF ? -1 : ref[u]));
    auto valid = [&](const vector<int> &c) {
        for (int u = 1; u <= n; ++u)
            for (int v : undirected[u])
                if (c[u] == c[v]) return false;
        return true;
    };
    bool possible = false;
    for (int mask = 0; mask < (1 << n); ++mask) {
        vector<int> c(n + 1);
        for (int u = 1; u <= n; ++u) c[u] = mask >> (u - 1) & 1;
        if (valid(c)) { possible = true; break; }
    }
    auto color = bipartite_color(undirected);
    assert(possible == bool(color) && (!color || valid(*color)));
    for (int repeat = 0; repeat < 2; ++repeat) {
        int t = 0;
        timeline.run([&](int i, const RollbackDSU &ds) {
            assert(i == t++);
            DSU naive(n);
            for (auto [u, v] : edges[i]) naive.unite(u, v);
            for (int u = 1; u <= n; ++u)
                for (int v = 1; v <= n; ++v)
                    assert(ds.same(u, v) == naive.same(u, v));
        });
        assert(t == m);
    }

    GridDiff diff(n, m);
    vector<vector<ll>> a(n, vector<ll>(m));
    for (int i = 0; i < 20; ++i) {
        int x = pick(0, n), y = pick(0, m), u = pick(x, n), v = pick(y, m);
        int w = pick(-15, 15);
        diff.add(x, y, u, v, w);
        for (int j = x; j < u; ++j)
            for (int k = y; k < v; ++k) a[j][k] += w;
    }
    assert(diff.values() == a);
    GridSum sums(a);
    for (int i = 0; i < n; ++i) {
        auto [best, l, r] = kadane(a[i]);
        assert(0 <= l && l < r && r <= m && sums.sum(i, l, i+1, r) == best);
        for (int x = 0; x < m; ++x) {
            ll total = 0;
            for (int y = x; y < m; ++y) {
                total += a[i][y];
                assert(sums.sum(i, x, i+1, y+1) == total && total <= best);
            }
        }
    }

    vector<bitset<9>> mat(m);
    for (auto &row : mat) row = rng();
    auto solves = [&](bitset<9> x) {
        for (auto b : mat)
            if ((b & x).count() % 2 != b[n]) return false;
        return true;
    };
    int count = 0;
    for (int x = 0; x < (1 << n); ++x) count += solves(x);
    auto result = xor_gauss(mat, n);
    assert(bool(result) == (count != 0));
    if (result) {
        assert(solves(result->second));
        assert(count == 1 << (n - result->first));
    }
}
XorTrie trie;
trie.insert(UINT32_MAX);
trie.insert(UINT32_MAX);
trie.insert(0);
assert(trie.best(0) == UINT32_MAX && trie.best(0, false) == 0);
assert(trie.erase(UINT32_MAX) && trie.best(0) == UINT32_MAX);
assert(trie.erase(UINT32_MAX) && !trie.erase(UINT32_MAX) && trie.best(0) == 0);
assert(trie.erase(0) && !trie.best(0));
vector<pair<ll, ll>> p = {{0, 0}, {6, 0}, {0, 4}};
assert(polygon_area2(p) == 24 && in_polygon(p, {3, 2}) == 0);
assert(in_polygon(p, {1, 1}) == 1 && in_polygon(p, {4, 2}) == -1);
reverse(p.begin(), p.end());
assert(polygon_area2(p) == -24 && in_polygon(p, {1, 1}) == 1);
Fenwick2D dense(4, 4);
OfflineFenwick2D sparse(4, {{0, 0}, {3, 3}});
dense.add(1, 1, 3); dense.add(4, 4, 7);
sparse.add(0, 0, 3); sparse.add(3, 3, 7);
for (int i = 0; i <= 4; ++i)
    for (int j = 0; j <= 4; ++j)
        assert(dense.sum(i, j) == sparse.sum(0, 0, i, j));
vector<vector<pair<int, ll>>> g(4);
g[1] = {{2, LLONG_MAX}, {3, 10}};
g[2] = {{3, 1}};
assert(kth_shortest(g, 1, 3, 1) == 10);
assert(kth_shortest(g, 1, 3, 2) == -1);
assert(chirp_z({1, 2, 3}, 4, 0, 0).empty());
assert(chirp_z({}, 4, 3, 4) == vector<int>(4, 0));
assert(chirp_z({}, 4, 0, 4) == vector<int>(4, 0));
assert(chirp_z({1, 2, 3}, 4, 0, 1) == vector<int>({57}));
assert(chirp_z({1, 2, 3}, 4, 0, 4) == vector<int>({57, 1, 1, 1}));
for (ll cost : {LLONG_MIN, -1LL, 0LL, 1LL, LLONG_MAX}) {
    MCMF f(2);
    f.add_edge(1, 2, 1, cost);
    assert(f.flow(1, 2) == make_pair(1LL, cost));
}
for (ll sign : {-1LL, 1LL}) {
    MCMF f(7);
    for (int i = 1; i <= 6; ++i)
        f.add_edge(i, i+1, LLONG_MAX, (i <= 3 ? sign : -sign) * LLONG_MAX);
    assert(f.flow(1, 7) == make_pair(LLONG_MAX, 0LL));
}

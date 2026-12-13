// scc km matrix-tree
// A component is exactly a class of mutually reachable vertices.
for (int it = 0; it < 3500; ++it) {
    int n = pick(1, 10);
    vector<vector<int>> g(n + 1);
    for (int j = pick(0, n * n); j; --j)
        g[pick(1, n)].push_back(pick(1, n));
    vector<vector<int>> reach(n + 1, vector<int>(n + 1));
    for (int u = 1; u <= n; ++u) {
        reach[u][u] = 1;
        vector<int> q{u};
        for (int i = 0; i < (int)q.size(); ++i)
            for (int v : g[q[i]])
                if (!reach[u][v]) {
                    reach[u][v] = 1;
                    q.push_back(v);
                }
    }
    TarjanSCC s(g);
    set<int> labels;
    for (int u = 1; u <= n; ++u) {
        assert(0 <= s.comp[u] && s.comp[u] < s.cnt);
        labels.insert(s.comp[u]);
        for (int v = 1; v <= n; ++v) {
            assert((s.comp[u] == s.comp[v]) ==
                   bool(reach[u][v] && reach[v][u]));
            if (reach[u][v] && !reach[v][u])
                assert(s.comp[u] > s.comp[v]);
        }
    }
    assert((int)labels.size() == s.cnt);
}
assert(count_spanning_trees(0, {}, 998244353) == 0);
// Independently check the optimum and the returned permutation with subset DP.
for (int it = 0; it < 400; ++it) {
    int n = pick(1, 11);
    vector weights(n, vector<ll>(n));
    for (auto &row : weights)
        for (ll &x : row)
            x = pick(-5, 5) * 1000000000000LL;
    vector<ll> best(1 << n, LLONG_MIN);
    best[0] = 0;
    for (int mask = 1; mask < (1 << n); ++mask)
        for (int j = 0; j < n; ++j)
            if (mask >> j & 1)
                best[mask] = max(best[mask],
                                 best[mask ^ (1 << j)] +
                                     weights[__builtin_popcount(mask) - 1][j]);
    auto [value, match] = km(weights);
    assert(value == best.back() && (int)match.size() == n);
    assert(set<int>(match.begin(), match.end()).size() == size_t(n));
    for (int i = 0; i < n; ++i) {
        assert(0 <= match[i] && match[i] < n);
        value -= weights[i][match[i]];
    }
    assert(value == 0);
}

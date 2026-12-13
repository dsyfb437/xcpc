// blossom general-weight-matching max-clique planar chordal
auto &fin = cin;
int tests = 0;
fin >> tests;
assert(tests == 3065);
for (int tc = 0; tc < tests; tc++) {
    int n, m, planar, chordal, matching, clique, weight;
    fin >> n >> m >> planar >> chordal >> matching >> clique >> weight;
    assert(fin && 1 <= n && n <= 64);
    vector<vector<int>> g(n), edge(n, vector<int>(n));
    vector<vector<ll>> w(n, vector<ll>(n));
    vector<int> ren(n);
    iota(ren.begin(), ren.end(), 0);
    shuffle(ren.begin(), ren.end(), rng);
    vector<pii> es;
    for (int j = 0; j < m; j++) {
        int a, b, c;
        fin >> a >> b >> c;
        int u = ren[a], v = ren[b];
        if (rng() % 2)
            swap(u, v);
        g[u].push_back(v);
        g[v].push_back(u);
        edge[u][v] = edge[v][u] = 1;
        w[u][v] = w[v][u] = c;
        es.emplace_back(u, v);
    }
    shuffle(es.begin(), es.end(), rng);
    for (auto &e : g)
        shuffle(e.begin(), e.end(), rng);
    assert(is_planar(n, es) == planar);
    auto order = chordal_order(g);
    assert(!order.empty() == chordal);
    if (chordal) {
        vector<int> pos(n, -1);
        for (int i = 0; i < n; i++) {
            assert(pos[order[i]] == -1);
            pos[order[i]] = i;
        }
        for (int u = 0; u < n; u++)
            for (int v : g[u])
                if (pos[v] > pos[u])
                    for (int y : g[u])
                        if (pos[y] > pos[u] && v != y)
                            assert(edge[v][y]);
    }
    auto q = maximum_clique(edge);
    assert(int(q.size()) == clique);
    assert(set<int>(q.begin(), q.end()).size() == q.size());
    for (int u : q)
        for (int v : q)
            assert(u == v || edge[u][v]);
    auto match = blossom(g);
    int cnt = 0;
    for (int u = 0; u < n; u++)
        if (match[u] != -1) {
            assert(edge[u][match[u]] && match[match[u]] == u);
            cnt++;
        }
    assert(2 * matching == cnt);
    if (weight >= 0) {
        auto [best, mate] = weighted_matching(w);
        ll val = 0;
        for (int u = 0; u < n; u++)
            if (mate[u] != -1) {
                assert(edge[u][mate[u]] && mate[mate[u]] == u);
                val += w[u][mate[u]];
            }
        assert(val == best * 2 && best == weight);
    }
}
assert(fin);

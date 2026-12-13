// topological-sort euler-trail two-sat dominator-tree
// Two disconnected circuits satisfy all the degree conditions.
for (bool undirected : {false, true}) {
    vector<vector<pii>> g(7);
    for (int i = 0; i < 6; i++) {
        int u = i + 1, v = i % 3 == 2 ? u - 2 : u + 1;
        g[u].emplace_back(v, i);
        if (undirected)
            g[v].emplace_back(u, i);
    }
    assert(!(undirected ? euler_trail_undirected(g, 6)
                         : euler_trail_directed(g, 6)).ok);
}
for (int n = 1; n <= 4; n++)
    for (int mask = 0; mask < (1 << (n * n)); mask++) {
        vector<vector<int>> g(n), g1(n + 1);
        vector<int> reach(n), indeg(n);
        for (int i = 0; i < n; i++) {
            reach[i] = 1 << i;
            for (int j = 0; j < n; j++)
                if (mask >> (i * n + j) & 1) {
                    g[i].push_back(j);
                    g1[i + 1].push_back(j + 1);
                    indeg[j]++;
                    reach[i] |= 1 << j;
                }
        }
        for (int k = 0; k < n; k++)
            for (int i = 0; i < n; i++)
                if (reach[i] >> k & 1)
                    reach[i] |= reach[k];
        TarjanSCC scc(g1);
        auto order = topo_sort(g1);
        vector<int> q;
        for (int i = 0; i < n; i++)
            if (!indeg[i])
                q.push_back(i);
        for (int i = 0; i < (int)q.size(); i++)
            for (int v : g[q[i]])
                if (!--indeg[v])
                    q.push_back(v);
        assert(order.empty() == (int(q.size()) != n));
        if (!order.empty()) {
            vector<int> pos(n, -1);
            for (int j = 0; j < n; j++) {
                int v = order[j] - 1;
                assert(pos[v] == -1);
                pos[v] = j;
            }
            for (int u = 0; u < n; u++)
                for (int v : g[u])
                    assert(pos[v] > pos[u]);
        }
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                assert((scc.comp[i + 1] == scc.comp[j + 1]) ==
                       ((reach[i] >> j & 1) && (reach[j] >> i & 1)));
        // v dominates u iff deleting v makes u unreachable from the root.
        for (int s = 0; s < n; s++) {
            vector<int> dom(n);
            for (int ban = 0; ban < n; ban++) {
                int seen = s == ban ? 0 : 1 << s;
                for (int k = 0; k < n; k++)
                    for (int u = 0; u < n; u++)
                        if (seen >> u & 1)
                            for (int v : g[u])
                                if (v != ban)
                                    seen |= 1 << v;
                for (int u = 0; u < n; u++)
                    if ((reach[s] >> u & 1) && !(seen >> u & 1))
                        dom[u] |= 1 << ban;
            }
            auto idom = dominator_tree(g, s);
            for (int u = 0; u < n; u++) {
                int expected = -1;
                for (int v = 0; v < n; v++)
                    if (u != v && (dom[u] >> v & 1) &&
                        dom[v] == (dom[u] ^ (1 << u)))
                        expected = v;
                assert(idom[u] == expected);
            }
        }
    }
for (int it = 0; it < 3500; it++) {
    int n = pick(1, 8), m = pick(0, 22);
    vector<array<int, 4>> clauses;
    TwoSAT test(n);
    for (int j = 0; j < m; j++) {
        int x = pick(1, n), a = pick(0, 1), y = pick(1, n), b = pick(0, 1);
        clauses.push_back({x, a, y, b});
        test.add_clause(x, a, y, b);
    }
    auto valid = [&](int mask) {
        for (auto [x, a, y, b] : clauses)
            if (((mask >> x) & 1) != a && ((mask >> y) & 1) != b)
                return false;
        return true;
    };
    bool ok = false;
    for (int i = 0; i < (1 << n); i++)
        ok |= valid(i * 2);
    auto answer = test.solve();
    assert(ok == !answer.empty());
    if (ok) {
        int mask = 0;
        for (int i = 1; i <= n; i++)
            if (answer[i])
                mask |= 1 << i;
        assert(valid(mask));
    }
    m = pick(0, 10);
    vector<pii> e;
    for (int j = 0; j < m; j++)
        e.emplace_back(pick(1, n), pick(1, n));
    for (bool undirected : {false, true}) {
        vector<vector<pii>> g(n + 1);
        for (int i = 0; i < m; i++) {
            auto [u, v] = e[i];
            g[u].emplace_back(v, i);
            if (undirected)
                g[v].emplace_back(u, i);
        }
        vector<int> poss(1 << m);
        poss[0] = (2 << n) - 2;
        for (int mask = 0; mask < (1 << m); mask++)
            if (poss[mask]) {
                for (int v = 1; v <= n; v++)
                    if (poss[mask] >> v & 1)
                        for (auto [x, id] : g[v])
                            if (!(mask >> id & 1))
                                poss[mask | (1 << id)] |= 1 << x;
            }
        auto trail = undirected ? euler_trail_undirected(g, m)
                                : euler_trail_directed(g, m);
        assert(trail.ok == bool(poss.back()));
        if (trail.ok) {
            assert(int(trail.vs.size()) == m + 1 && int(trail.es.size()) == m);
            int used = 0;
            for (int j = 0; j < m; j++) {
                int v = trail.vs[j], x = trail.vs[j + 1], id = trail.es[j];
                assert(count(g[v].begin(), g[v].end(), pii{x, id}) >= 1);
                used |= 1 << id;
            }
            assert(used == (1 << m) - 1);
        }
    }
}

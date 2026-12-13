// min-diameter-st directed-mst kruskal prim steiner-tree matrix-tree
for (int rep = 0; rep < 2600; ++rep) {
    int n = pick(1, 7), m = pick(0, 11);
    vector<tuple<int, int, ll>> edges;
    vector<vector<pair<int, ll>>> g(n);
    vector<vector<ll>> mat(n, vector<ll>(n, PRIM_INF));
    vector<pair<int, int>> plain;
    vector<Edge> es;
    int k = pick(1, n);
    vector<int> terminal(n);
    iota(terminal.begin(), terminal.end(), 0);
    shuffle(terminal.begin(), terminal.end(), rng);
    terminal.resize(k);
    for (int i = 0; i < m; i++) {
        int u = pick(0, n - 1), v = pick(0, n - 1);
        ll w = pick(0, 11);
        if (rep % 3 == 0 && i < n - 1)
            u = i + 1, v = pick(0, i);
        if (rep % 13 == 0)
            w = 0;
        if (rep % 17 == 0)
            w *= 1000000000000LL;
        edges.emplace_back(u, v, w);
        plain.emplace_back(u, v);
        es.push_back({u + 1, v + 1, i, w});
        g[u].emplace_back(v, w);
        g[v].emplace_back(u, w);
        mat[u][v] = mat[v][u] = min(mat[u][v], w);
    }
    auto diam = [&](int mask) {
        ll best = 0;
        vector<vector<pair<int, ll>>> h(n);
        for (int i = 0; i < m; i++)
            if (mask >> i & 1) {
                auto [u, v, w] = edges[i];
                h[u].emplace_back(v, w);
                h[v].emplace_back(u, w);
            }
        for (int s = 0; s < n; s++) {
            vector<ll> d(n, -1);
            d[s] = 0;
            vector<int> q = {s};
            for (int i = 0; i < (int)q.size(); i++) {
                int u = q[i];
                for (auto [v, w] : h[u])
                    if (d[v] == -1) {
                        q.push_back(v);
                        d[v] = d[u] + w;
                    }
            }
            if ((int)q.size() != n)
                return -1LL;
            best = max(best, *max_element(d.begin(), d.end()));
        }
        return best;
    };
    ll bd = LLONG_MAX, st = LLONG_MAX, minweight = LLONG_MAX;
    int ways = 0;
    for (int mask = 0; mask < (1 << m); mask++) {
        int cnt = __builtin_popcount((unsigned)mask);
        if (cnt >= n || cnt < k - 1)
            continue;
        int seen = 1 << terminal[0];
        ll sum = 0;
        for (int j = 0; j < n; j++) {
            int prev = seen;
            for (int i = 0; i < m; i++)
                if (mask >> i & 1) {
                    auto [u, v, w] = edges[i];
                    if (!j)
                        sum += w;
                    int both = (1 << u) | (1 << v);
                    if (seen & both)
                        seen |= both;
                }
            if (prev == seen)
                break;
        }
        bool contains = true;
        for (int u : terminal)
            contains &= bool((seen >> u) & 1);
        if (contains)
            st = min(st, sum);
        if (cnt != n - 1 || seen != (1 << n) - 1)
            continue;
        ++ways;
        minweight = min(minweight, sum);
        bd = min(bd, diam(mask));
    }
    auto [len, ids] = minimum_diameter_tree(n, edges);
    assert(len == (bd == LLONG_MAX ? -1 : bd));
    assert(steiner_tree(g, terminal) == (st == LLONG_MAX ? -1 : st));
    assert(steiner_tree(g, {}) == 0);
    auto [cost, sel] = kruskal(n, es);
    auto pcost = prim(mat);
    assert(count_spanning_trees(n, plain, 2) == ways % 2);
    assert(count_spanning_trees(n, plain, 998244353) == ways);
    if (!ways) {
        assert(cost == -1 && sel.empty() && ids.empty() && !pcost);
        continue;
    }
    assert(cost == minweight && pcost == cost);
    auto check = [&](const vector<int> &chosen) {
        int mask = 0;
        ll weight = 0;
        assert(int(chosen.size()) == n - 1);
        for (int id : chosen) {
            assert(0 <= id && id < m && !(mask >> id & 1));
            mask |= 1 << id;
            weight += get<2>(edges[id]);
        }
        ll d = diam(mask);
        assert(d >= 0);
        return pair{d, weight};
    };
    assert(check(ids).first == len && check(sel).second == cost);
}
assert(prim({}) == 0);
for (int rep = 0; rep < 3000; rep++) {
    int n = pick(1, 6), m = pick(0, 11), s = pick(0, n - 1);
    vector<tuple<int, int, ll>> e(m);
    for (auto &[u, v, w] : e) {
        u = pick(0, n - 1);
        v = pick(0, n - 1);
        w = pick(-19, 20);
    }
    optional<ll> best;
    for (int mask = 0; mask < (1 << m); mask++)
        if (__builtin_popcount(unsigned(mask)) == n - 1) {
            int seen = 1 << s;
            ll cost = 0;
            for (int pass = 0; pass < n; pass++)
                for (int i = 0; i < m; i++)
                    if (mask >> i & 1) {
                        auto [u, v, w] = e[i];
                        if (!pass)
                            cost += w;
                        if ((seen >> u) & 1)
                            seen |= 1 << v;
                    }
            if (seen == (1 << n) - 1 && (!best || cost < *best))
                best = cost;
        }
    assert(directed_mst(n, s, e) == best);
}

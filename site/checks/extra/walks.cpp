// dijkstra difference-constraints spfa floyd kth-shortest mod-shortest search-bidirectional-bfs search-astar
using Graph = vector<vector<pair<int, ll>>>;
constexpr ll big = 1000000000000LL;
for (int it = 0; it < 2400; it++) {
    int n = pick(1, 9), m = pick(0, n * n + 1);
    Graph g(n + 1), z(n + 1), p(n);
    vector<vector<int>> h(n), r(n);
    vector<tuple<int, int, ll>> edges;
    vector<vector<ll>> f(n, vector<ll>(n, FLOYD_INF));
    for (int i = 0; i < n; i++)
        f[i][i] = 0;
    for (int j = 0; j < m; j++) {
        int u = pick(0, n - 1), v = pick(0, n - 1), w = pick(0, 10),
            val = pick(-3, 12);
        if (it % 5 == 0) {
            if (u >= v)
                continue;
            val = pick(-10, 5);
        }
        f[u][v] = min(f[u][v], ll(val));
        g[u + 1].push_back({v + 1, val});
        z[u + 1].push_back({v + 1, w});
        p[u].push_back({v, w});
        h[u].push_back(v);
        r[v].push_back(u);
        edges.emplace_back(u + 1, v + 1, val);
    }
    floyd(f);
    bool negative = false;
    vector<vector<ll>> ways(n, vector<ll>(n, big));
    for (int s = 0; s < n; s++) {
        auto bf = [&](auto &graph, int off) {
            vector<ll> d(n, big);
            d[s] = 0;
            bool neg = false;
            for (int i = 0; i < n; i++) {
                auto nd = d;
                for (int u = 0; u < n; u++)
                    if (d[u] != big)
                        for (auto [v, w] : graph[u + off])
                            nd[v - off] = min(nd[v - off], d[u] + w);
                neg = d != nd;
                d.swap(nd);
            }
            return pair{neg, d};
        };
        auto [neg, d] = bf(g, 1);
        negative |= neg;
        auto v = spfa(g, s + 1);
        assert(v.empty() == neg);
        if (!neg)
            for (int t = 0; t < n; t++) {
                assert(v[t + 1] == (d[t] == big ? SPFA_INF : d[t]));
                assert(f[s][t] == (d[t] == big ? FLOYD_INF : d[t]));
            }
        auto d1 = dijkstra(z, s + 1);
        ways[s] = bf(p, 0).second;
        for (int t = 0; t < n; t++)
            assert(d1[t + 1] == (ways[s][t] == big ? INF : ways[s][t]));
        vector<int> len(n, -1), q{s};
        len[s] = 0;
        for (int i = 0; i < (int)q.size(); i++)
            for (int y : h[q[i]])
                if (len[y] < 0) {
                    len[y] = len[q[i]] + 1;
                    q.push_back(y);
                }
        int t = pick(0, n - 1);
        auto b = bidirectional_bfs(h, r, s, t);
        assert((int)b.size() == len[t] + 1);
        if (!b.empty()) {
            assert(b.front() == s && b.back() == t);
            for (int j = 1; j < (int)b.size(); j++)
                assert(count(h[b[j - 1]].begin(), h[b[j - 1]].end(), b[j]));
        }
    }
    auto x = difference_constraints(n, edges);
    assert(negative == x.empty());
    if (!negative)
        for (auto [u, v, w] : edges)
            assert(x[v] <= x[u] + w);
    bool any = false;
    for (int u = 0; u < n; u++)
        any |= f[u][u] < 0;
    assert(any == negative);
    int s = pick(0, n - 1), t = pick(0, n - 1);
    vector<ll> estimate(n);
    for (int v = 0; v < n; v++)
        estimate[v] = min(ways[v][t], ll(pick(-15, 25)));
    estimate[t] = 0;
    auto path = astar_path(p, s, t, [&](int x) { return estimate[x]; });
    assert(bool(path) == (ways[s][t] < big));
    if (path) {
        auto [d, q] = *path;
        assert(d == ways[s][t] && q.front() == s && q.back() == t);
        ll acc = 0;
        for (int j = 1; j < (int)q.size(); j++) {
            ll val = big;
            for (auto [v, w] : p[q[j - 1]])
                if (v == q[j])
                    val = min(val, w);
            acc += val;
        }
        assert(acc == d);
    }
    // Uniform-cost enumeration counts distinct walks, including zero cycles and parallel edges.
    using State = pair<ll, int>;
    priority_queue<State, vector<State>, greater<State>> pq;
    pq.push({0, s});
    vector<int> times(n);
    vector<ll> result;
    int k = pick(1, 7);
    while (!pq.empty() && int(result.size()) < k) {
        auto [d, u] = pq.top();
        pq.pop();
        if (times[u]++ >= k)
            continue;
        if (u == t)
            result.push_back(d);
        for (auto [v, w] : p[u])
            pq.push({d + w, v});
    }
    result.resize(k, -1);
    assert(kth_shortest(z, s + 1, t + 1, k) == result.back());
    vector<int> coins;
    for (int j = 0; j < n; j++)
        coins.push_back(pick(1, 25));
    auto dist = residue_shortest(coins);
    vector<int> ok(1001);
    ok[0] = 1;
    for (int i = 0; i <= 1000; i++) {
        for (int c : coins)
            if (c <= i)
                ok[i] |= ok[i - c];
        assert(ok[i] == (dist[i % dist.size()] <= i));
    }
}
{
    constexpr ll limit = 1LL << 62;
    Graph z(4);
    z[1] = {{2, limit - 2}, {3, 7}, {3, limit - 1}};
    z[2] = {{3, 1}};
    assert(kth_shortest(z, 1, 3, 1) == 7);
    assert(kth_shortest(z, 1, 3, 2) == limit - 1);
    assert(kth_shortest(z, 1, 3, 3) == limit - 1);
    assert(kth_shortest(z, 1, 3, 4) == -1);
    z[2].push_back({2, LLONG_MAX});
    assert(kth_shortest(z, 1, 3, 3) == limit - 1);
    assert(kth_shortest(z, 1, 3, 4) == -1);
    z[1] = {{2, LLONG_MAX - 2}, {3, LLONG_MAX}};
    z[2] = {{3, 1}};
    auto result = astar_path(z, 1, 3, [](int) { return 0LL; });
    assert(result && result->first == LLONG_MAX - 1);
    assert(dijkstra(z, 1)[3] == INF);
}

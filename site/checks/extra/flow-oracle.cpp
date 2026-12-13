// dinic mcmf lower-upper-bound min-cut-tree min-cut
for (int it = 0; it < 4400; it++) {
    int n = pick(2, 7), m = pick(0, 9), s = pick(0, n - 1),
        t = (s + pick(1, n - 1)) % n;
    vector<int> potential(n);
    for (int &v : potential)
        v = pick(-50, 50);
    MCMF c(n);
    Dinic f(n);
    vector<tuple<int, int, ll, ll>> edges;
    vector<tuple<int, int, ll>> e;
    vector<ll> w;
    for (int i = 0; i < m; i++) {
        int u = pick(0, n - 1), v = pick(0, n - 1), hi = pick(0, 3),
            lo = (it % 4 == 0 ? 0 : pick(0, hi));
        // Reduced costs are nonnegative. This includes negative edges and zero cycles.
        int fee = pick(0, 4) + potential[v] - potential[u];
        e.emplace_back(u, v, hi);
        edges.emplace_back(u, v, lo, hi);
        w.push_back(fee);
        f.add_edge(u + 1, v + 1, hi);
        c.add_edge(u + 1, v + 1, hi, fee);
    }
    int maxflow = -1;
    ll opt = 0;
    int minv = INT_MAX, maxv = -1;
    vector<int> bal(n);
    auto dfs = [&](auto &&self, int dep, bool valid, ll cost) -> void {
        if (dep == m) {
            for (int v = 0; v < n; v++)
                if (v != s && v != t && bal[v])
                    return;
            int out = -bal[s];
            if (out < 0)
                return;
            if (out > maxflow || (out == maxflow && cost < opt))
                maxflow = out, opt = cost;
            if (valid)
                minv = min(minv, out), maxv = max(maxv, out);
            return;
        }
        auto [u, v, lo, hi] = edges[dep];
        for (int q = 0; q <= hi; q++) {
            bal[u] -= q;
            bal[v] += q;
            self(self, dep + 1, valid && q >= lo, cost + q * w[dep]);
            bal[u] += q;
            bal[v] -= q;
        }
    };
    dfs(dfs, 0, true, 0);
    assert(f.max_flow(s + 1, t + 1) == maxflow);
    assert(!f.max_flow(s + 1, t + 1));
    assert(c.flow(s + 1, t + 1) == make_pair(ll(maxflow), opt));
    assert(c.flow(s + 1, t + 1) == make_pair(0LL, 0LL));
    for (int variant = 0; variant < 3; variant++) {
        auto ans = variant == 0 ? bounded_flow(n, edges)
                                : bounded_flow(n, edges, s, t, variant == 2);
        assert(bool(ans) == (variant == 0 ? minv == 0 : maxv != -1));
        if (!ans)
            continue;
        auto [value, flow] = *ans;
        assert(value == (variant == 0   ? 0
                         : variant == 1 ? minv
                                        : maxv) &&
               int(flow.size()) == m);
        vector<ll> check(n);
        for (int i = 0; i < m; i++) {
            auto [u, v, lo, hi] = edges[i];
            assert(lo <= flow[i] && flow[i] <= hi);
            check[u] -= flow[i];
            check[v] += flow[i];
        }
        for (int i = 0; i < n; i++)
            assert(check[i] == (i == s ? -value : i == t ? value : 0));
    }
    auto [value, side, cut] = minimum_st_cut(n, e, s, t);
    assert(value == maxflow);
    assert(side[s] && !side[t]);
    ll sum = 0;
    for (int i = 0; i < m; i++) {
        auto [u, v, hi] = e[i];
        assert(count(cut.begin(), cut.end(), i) == (side[u] && !side[v]));
        if (side[u] && !side[v])
            sum += hi;
    }
    assert(sum == value);
    auto tree = gomory_hu(n, e);
    assert(int(tree.size()) == n - 1);
    vector<vector<ll>> mn(n, vector<ll>(n, -1));
    for (auto [u, v, d] : tree)
        mn[u][v] = mn[v][u] = d;
    for (int k = 0; k < n; k++)
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                mn[i][j] = max(mn[i][j], min(mn[i][k], mn[k][j]));
    vector<vector<ll>> brute(n, vector<ll>(n, LLONG_MAX));
    for (int mask = 1; mask < (1 << n); mask += 2) {
        ll sum = 0;
        for (auto [u, v, w] : e)
            if (((mask >> u) ^ (mask >> v)) & 1)
                sum += w;
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++)
                if (((mask >> i) ^ (mask >> j)) & 1)
                    brute[i][j] = min(brute[i][j], sum);
    }
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j < n; j++)
            assert(mn[i][j] == brute[i][j]);
}
for (ll fee : {LLONG_MIN, LLONG_MAX}) {
    MCMF c(2);
    c.add_edge(1, 2, 1, fee);
    assert(c.flow(1, 2) == make_pair(1LL, fee));
    assert(c.flow(1, 2) == make_pair(0LL, 0LL));
}
Dinic f(2);
f.add_edge(1, 2, LLONG_MAX);
assert(f.max_flow(1, 2) == LLONG_MAX);
assert(!bounded_flow(2, {{0, 1, 2, 1}}, 0, 1));

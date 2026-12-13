// centroid-decomposition stable-matching graph-random-walk max-weight-closure
using G = vector<vector<int>>;
for (int it = 0; it < 400; it++) {
    int n = pick(1, 130);
    G g(n + 1);
    for (int i = 2; i <= n; i++) {
        int u = it % 4 == 0 ? 1 : it % 4 == 1 ? i - 1 : pick(1, i - 1);
        g[u].push_back(i);
        g[i].push_back(u);
    }
    CentroidDecomposition cd(g);
    vector<int> used(n + 1);
    int seen = 0;
    int root = cd.build(pick(1, n), [&](int c) {
        assert(!used[c] && !cd.dead[c]);
        ++seen;
        used[c] = 1;
        int parent = cd.cpar[c];
        assert(parent ? (used[parent] && cd.cdep[c] == cd.cdep[parent] + 1)
                      : (seen == 1 && cd.cdep[c] == 0));
        int total = 1, largest = 0;
        bool touches = !parent;
        for (int v : g[c]) {
            if (used[v]) {
                touches |= (v == parent);
                continue;
            }
            vector<pii> q{{v, c}};
            for (int i = 0; i < (int)q.size(); i++) {
                auto [x, p] = q[i];
                for (int w : g[x]) {
                    if (used[w])
                        touches |= (w == parent);
                    else if (w != p)
                        q.emplace_back(w, x);
                }
            }
            total += q.size();
            largest = max(largest, (int)q.size());
        }
        assert(touches && largest * 2 <= total);
    });
    assert(seen == n && cd.cpar[root] == 0);
}
for (int n = 0; n <= 3; n++) {
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    vector<vector<int>> all;
    do
        all.push_back(p);
    while (next_permutation(p.begin(), p.end()));
    int total = 1;
    for (int i = 0; i < n * 2; i++)
        total *= all.size();
    for (int it = 0; it < total; it++) {
        G a(n), b(n), ra(n, vector<int>(n)), rb = ra;
        int code = it;
        for (int i = 0; i < n; i++) {
            a[i] = all[code % all.size()];
            code /= all.size();
            b[i] = all[code % all.size()];
            code /= all.size();
            for (int j = 0; j < n; j++)
                ra[i][a[i][j]] = j, rb[i][b[i][j]] = j;
        }
        auto m = stable_matching(a, b);
        auto stable = [&](const vector<int> &match) {
            for (int u = 0; u < n; u++)
                for (int v = 0; v < n; v++) {
                    int t = match[v];
                    if (ra[u][t] < ra[u][match[u]] && rb[t][u] < rb[t][v])
                        return false;
                }
            return true;
        };
        assert(find(all.begin(), all.end(), m) != all.end() && stable(m));
        for (const auto &alt : all)
            if (stable(alt))
                for (int i = 0; i < n; i++)
                    assert(ra[i][m[i]] <= ra[i][alt[i]]);
    }
}
for (int it = 0; it < 1100; it++) {
    int n = pick(1, 18), t = pick(0, n - 1);
    G g(n);
    for (int i = 0; i < n; i++)
        for (int j = 0; j <= i; j++)
            if (pick(0, 8) == 0)
                for (int rep = pick(1, 4); rep; --rep) {
                    g[i].push_back(j);
                    g[j].push_back(i);
                }
    auto d = expected_graph_walk(g, t);
    assert(d.size() == g.size() && abs(d[t]) < 1e-9L);
    vector<bool> reachable(n);
    reachable[t] = true;
    for (int rep = 0; rep < n; rep++)
        for (int i = 0; i < n; i++)
            if (reachable[i])
                for (int j : g[i])
                    reachable[j] = true;
    for (int i = 0; i < n; i++) {
        if (!reachable[i]) {
            assert(d[i] == -1);
            continue;
        }
        if (i == t)
            continue;
        ld sum = 0;
        for (int v : g[i])
            sum += d[v];
        assert(d[i] >= 1 - 1e-10L && abs(d[i] - 1 - sum / g[i].size()) < 1e-8L);
    }
}
for (int n = 1; n <= 48; n++) {
    G g(n);
    for (int i = 1; i < n; i++)
        g[i - 1].push_back(i), g[i].push_back(i - 1);
    auto d = expected_graph_walk(g, 0);
    for (int i = 0; i < n; i++)
        assert(abs(d[i] - i * (2 * n - 2 - i)) < 1e-8L);
}
for (int it = 0; it < 1900; it++) {
    int n = pick(0, 10);
    vector<ll> w(n);
    vector<pii> edges;
    for (ll &v : w)
        v = pick(-10, 10);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (pick(0, 5) == 0)
                edges.emplace_back(i, j);
    auto [score, chosen] = maximum_weight_closure(w, edges);
    int mask = 0;
    ll check = 0;
    for (int v : chosen) {
        assert(0 <= v && v < n && !(mask >> v & 1));
        mask |= 1 << v;
        check += w[v];
    }
    assert(score == check);
    auto closed = [&](int s) {
        for (auto [u, v] : edges)
            if ((s >> u & 1) && !(s >> v & 1))
                return false;
        return true;
    };
    assert(closed(mask));
    for (int s = 0; s < (1 << n); s++)
        if (closed(s)) {
            ll value = 0;
            for (int j = 0; j < n; j++)
                if (s >> j & 1)
                    value += w[j];
            assert(value <= score);
        }
}
assert(maximum_weight_closure({LLONG_MAX - 1, -LLONG_MAX}, {{0, 1}}).first ==
       0);

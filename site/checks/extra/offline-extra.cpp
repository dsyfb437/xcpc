// fenwick2d tree-of-trees cdq-divide offline parallel-binsearch mo-algorithm modifiable-mo rollback-mo mo-2d mo-secondary mo-bitset
vector<ll> choices = {LLONG_MIN, LLONG_MAX, 0, -1, 1, INT_MIN, INT_MAX, -10, 7};
auto value = [&]() { return choices[pick(0, 8)]; };
for (int it = 0; it < 250; it++) {
    int n = it % 37;
    vector<array<ll, 3>> p(n);
    for (auto &t : p)
        t = {value(), value(), value()};
    if (n >= 3)
        p[n - 1] = p[0];
    auto counts = dominance_3d(p);
    for (int i = 0; i < n; i++) {
        int cnt = 0;
        for (int j = 0; j < n; j++)
            if (i != j && p[j][0] <= p[i][0] && p[j][1] <= p[i][1] &&
                p[j][2] <= p[i][2])
                cnt++;
        assert(counts[i] == cnt);
    }
    vector<ll> orig(n);
    for (auto &x : orig)
        x = value();
    vector<pii> q;
    for (int l = 0; l <= n; l++)
        for (int r = l; r <= n; r++)
            if (n < 13 || pick(0, 10) == 0)
                q.emplace_back(l, r);
    shuffle(q.begin(), q.end(), rng);
    auto d = mo_distinct(orig, q), e = offline_distinct_counts(orig, q),
         g = rollback_mo_max_equal_gap(orig, q);
    auto h = mo_inversion_counts(orig, q);
    vector<MoOperation> ops;
    vector<RangeKthOp> kth;
    vector<ll> cur = orig, res;
    vector<int> want;
    for (int j = 0; j < int(q.size()); j++) {
        auto [l, r] = q[j];
        set<ll> uniq(orig.begin() + l, orig.begin() + r);
        assert(d[j] == int(uniq.size()) && d[j] == e[j]);
        int gap = 0, count = 0;
        for (int x = l; x < r; x++)
            for (int y = x + 1; y < r; y++) {
                if (orig[x] == orig[y])
                    gap = max(gap, y - x);
                count += orig[x] > orig[y];
            }
        assert(gap == g[j] && count == h[j]);
        if (n && j % 3 == 1) {
            int pos = pick(0, n - 1);
            cur[pos] = value();
            ops.emplace_back(MoChange{pos, cur[pos]});
            kth.emplace_back(RangeKthChange{pos, cur[pos]});
        }
        ops.emplace_back(MoQuery{l, r});
        want.push_back(set<ll>(cur.begin() + l, cur.begin() + r).size());
        if (r > l) {
            vector<ll> tmp(cur.begin() + l, cur.begin() + r);
            sort(tmp.begin(), tmp.end());
            int k = pick(1, r - l);
            res.push_back(tmp[k - 1]);
            kth.emplace_back(RangeKthQuery{l, r, k});
        }
    }
    assert(mo_distinct_with_updates(orig, ops) == want &&
           offline_range_kth(orig, kth) == res);
    vector<array<pii, 3>> qs;
    vector<ll> answer;
    for (int j = 0; j < 45; j++) {
        array<pii, 3> tr;
        map<ll, array<int, 3>> c;
        ll sum = 0;
        for (int k = 0; k < 3; k++) {
            tr[k] = q.empty() ? pii{0, 0} : q[pick(0, int(q.size()) - 1)];
            auto [l, r] = tr[k];
            sum += r - l;
            for (int j = l; j < r; j++)
                c[orig[j]][k]++;
        }
        for (auto [x, f] : c)
            sum -= 3 * min({f[0], f[1], f[2]});
        qs.push_back(tr);
        answer.push_back(sum);
    }
    assert(mo_three_range_deletions<37>(orig, qs, pick(1, 10)) == answer);
}
for (int it = 0; it < 210; it++) {
    int n = pick(1, 12), m = pick(1, 14);
    vector<pii> pts;
    vector<int> ys(m + 1);
    iota(ys.begin(), ys.end(), -6);
    ys[0] = INT_MIN;
    ys[m] = INT_MAX;
    for (int j = 0; j < 80; j++)
        pts.emplace_back(pick(0, n - 1), pick(0, m - 1));
    vector<pii> all = pts;
    for (auto &p : all)
        p.second = ys[p.second];
    Fenwick2D d(n, m);
    OfflineFenwick2D s(n, all);
    vector<vector<ll>> a(n, vector<ll>(m));
    vector<array<int, 4>> query;
    vector<ll> expected;
    for (auto [x, y] : pts) {
        int v = pick(-1000, 1000);
        a[x][y] += v;
        d.add(x + 1, y + 1, v);
        s.add(x, ys[y], v);
        int l = pick(0, n), r = pick(l, n), b = pick(0, m), t = pick(b, m);
        ll val = 0;
        for (int u = l; u < r; u++)
            for (int v = b; v < t; v++)
                val += a[u][v];
        assert(val == s.sum(l, ys[b], r, ys[t]));
        assert(val == d.sum(r, t) - d.sum(r, b) - d.sum(l, t) + d.sum(l, b));
        query.push_back({l, r, b, t});
    }
    for (auto [l, r, b, t] : query) {
        map<ll, int> counts;
        for (int i = l; i < r; i++)
            for (int j = b; j < t; j++)
                counts[a[i][j]]++;
        ll ref = 0;
        for (auto [key, x] : counts)
            ref += x * x;
        expected.push_back(ref);
    }
    assert(mo_rectangle_frequency_squares(a, query) == expected);
}

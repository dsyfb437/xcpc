// binary-search discretization divide-conquer div dijkstra mcmf mod-pow modint convex-hull dsu fenwick2d tree-of-trees interval-dp monotone-queue-opt kmp bm search-heuristic parallel-binsearch garsia-wachs zero-one-bfs bipartite grid-sums kadane xor-trie xor-gauss polygon time-connectivity
mt19937 eng(rng());
auto pick = [&](int l, int r) {
    return uniform_int_distribution<int>(l, r)(eng);
};
for (int it = 0; it < 3500; ++it) {
    int n = pick(1, 9), m = pick(0, 25), s = pick(1, n);
    vector<vector<pair<int, int>>> g(n + 1);
    vector<vector<pair<int, ll>>> wg(n + 1);
    vector<vector<int>> h(n + 1);
    for (int e = 0; e < m; e++) {
        int u = pick(1, n), v = pick(1, n), w = pick(0, 1);
        g[u].push_back({v, w});
        wg[u].push_back({v, w});
        h[u].push_back(v);
        h[v].push_back(u);
    }
    auto dist = zero_one_bfs(g, s);
    auto want = dijkstra(wg, s);
    for (int u = 1; u <= n; u++)
        assert(dist[u] == (want[u] == INF ? -1 : want[u]));
    auto ok = [&](int mask) {
        for (int u = 1; u <= n; u++)
            for (int v : h[u])
                if (((mask >> u) ^ (mask >> v)) % 2 == 0)
                    return false;
        return true;
    };
    bool found = false;
    for (int mask = 0; mask < (1 << n); mask++)
        if (ok(mask * 2)) {
            found = true;
            break;
        }
    auto color = bipartite_color(h);
    assert(found == bool(color));
    if (color) {
        int mask = 0;
        for (int i = 1; i <= n; i++)
            mask |= (*color)[i] << i;
        assert(ok(mask));
    }
    vector<ll> a(n);
    for (auto &x : a)
        x = pick(-20, 20);
    auto [val, l, r] = kadane(a);
    ll best = LLONG_MIN;
    for (int i = 0; i < n; i++)
        for (int j = i + 1; j <= n; j++)
            best = max(best, accumulate(a.begin() + i, a.begin() + j, 0LL));
    assert(0 <= l && l < r && r <= n && val == best &&
           accumulate(a.begin() + l, a.begin() + r, 0LL) == best);
    assert(max_subarray_dc(vector<int>(a.begin(), a.end()), 0, n) == val);
    m = pick(1, 10);
    GridDiff gd(n, m);
    vector<vector<ll>> grid(n, vector<ll>(m));
    auto rect = [&]() {
        int x = pick(0, n), y = pick(0, m), u = pick(0, n), v = pick(0, m);
        if (x > u)
            swap(x, u);
        if (y > v)
            swap(y, v);
        return array<int, 4>{x, y, u, v};
    };
    for (int j = 0; j < 22; ++j) {
        auto [x, y, u, v] = rect();
        int w = pick(-9, 9);
        gd.add(x, y, u, v, w);
        for (int i = x; i < u; i++)
            for (int k = y; k < v; k++)
                grid[i][k] += w;
    }
    assert(gd.values() == grid);
    GridSum gs(grid);
    for (int j = 0; j < 25; ++j) {
        auto [x, y, u, v] = rect();
        ll w = 0;
        for (int i = x; i < u; i++)
            for (int k = y; k < v; k++)
                w += grid[i][k];
        assert(gs.sum(x, y, u, v) == w);
    }
    int q = pick(0, 15);
    TimeConnectivity tc(n, q);
    vector<vector<pair<int, int>>> edges(q);
    for (int i = 0; i < 25; i++) {
        int x = pick(1, n), y = pick(1, n), a1 = pick(0, q), b1 = pick(a1, q);
        tc.add(a1, b1, x, y);
        for (int j = a1; j < b1; j++)
            edges[j].emplace_back(x, y);
    }
    for (int k = 0; k < 2; k++) {
        int index = 0;
        tc.run([&](int j, const RollbackDSU &ds) {
            assert(index++ == j);
            DSU base(n);
            for (auto [x, y] : edges[j])
                base.unite(x, y);
            assert(base.cnt == ds.cnt);
            for (int x = 1; x <= n; x++)
                for (int y = 1; y <= n; y++)
                    assert(base.same(x, y) == ds.same(x, y));
        });
        assert(index == q && tc.d.cnt == n);
    }
    n = pick(0, 9);
    m = pick(0, 12);
    vector<bitset<12>> mat(m);
    for (auto &row : mat)
        row = eng();
    auto sat = [&](int bits) {
        for (auto row : mat)
            if (((row & bitset<12>(bits)).count() & 1) != row[n])
                return false;
        return true;
    };
    int cnt = 0;
    for (int mask = 0; mask < (1 << n); mask++)
        cnt += sat(mask);
    auto xr = xor_gauss(mat, n);
    assert(bool(xr) == bool(cnt));
    if (xr)
        assert(cnt == (1 << (n - xr->first)) &&
               sat((int)xr->second.to_ulong()));
    XorTrie xt;
    multiset<uint32_t> seen;
    for (int i = 0; i < 75; i++) {
        uint32_t x = (eng() % 2) ? eng() : (eng() % 9);
        if (eng() % 3 == 0) {
            seen.insert(x);
            xt.insert(x);
        } else if (eng() % 2) {
            if (!seen.empty() && eng() % 2)
                x = *seen.begin();
            auto iter = seen.find(x);
            assert(xt.erase(x) == (iter != seen.end()));
            if (iter != seen.end())
                seen.erase(iter);
        } else {
            optional<uint32_t> mx, mn;
            for (auto v : seen) {
                mx = max(mx.value_or(0u), x ^ v);
                mn = min(mn.value_or(UINT32_MAX), x ^ v);
            }
            assert(xt.best(x) == mx && xt.best(x, false) == mn);
        }
    }
    vector<Point> pts;
    for (int j = 0; j < 14; j++)
        pts.push_back({pick(-30, 30), pick(-30, 30)});
    auto hull = convex_hull(pts);
    if (hull.size() >= 3) {
        vector<pair<ll, ll>> poly;
        for (auto p : hull)
            poly.emplace_back(p.x, p.y);
        __int128 area = 0;
        int sz = (int)hull.size();
        for (int j = 1; j + 1 < sz; j++)
            area += hull[0].turn(hull[j], hull[j + 1]);
        assert(polygon_area2(poly) == area && area > 0);
        for (int j = 0; j < 30; j++) {
            Point p = j < sz ? hull[j] : Point{pick(-35, 35), pick(-35, 35)};
            int flag = 1;
            for (int k = 0; k < sz; k++) {
                auto side = hull[k].turn(hull[(k + 1) % sz], p);
                flag = min(flag, int((side > 0) - (side < 0)));
            }
            assert(in_polygon(poly, {p.x, p.y}) == flag);
            reverse(poly.begin(), poly.end());
            assert(in_polygon(poly, {p.x, p.y}) == flag);
        }
    }
}
vector<pair<ll, ll>> concave = {{0, 0}, {6, 0}, {6, 2}, {2, 2}, {2, 6}, {0, 6}};
for (int rep = 0; rep < 2; rep++) {
    assert(polygon_area2(concave) == (rep ? -40 : 40));
    for (int x = -1; x <= 7; x++)
        for (int y = -1; y <= 7; y++) {
            int expected =
                (x < 0 || x > 6 || y < 0 || y > 6 || (x > 2 && y > 2)) ? -1
                : (x == 0 || x == 6 || y == 0 || y == 6 || (x == 2 && y >= 2) ||
                   (y == 2 && x >= 2))
                    ? 0
                    : 1;
            assert(in_polygon(concave, {x, y}) == expected);
        }
    reverse(concave.begin(), concave.end());
}
assert(kmp_match("abc", "").empty() && boyer_moore("abc", "").size() == 4);
assert(first_true(LLONG_MIN, LLONG_MAX, [](ll x) { return x >= -1; }) == -1);
assert(last_true(LLONG_MIN, LLONG_MAX, [](ll x) { return x <= 0; }) == 0);
assert(discretize({9, -1, 9, 4}) == vector<int>({3, 1, 3, 2}));
assert(discretize({}).empty());
auto grow = [](int i) {
    return vector<int>{i * 10 + 3, i * 10 + 1, i * 10 + 2};
};
auto equal_to_11 = [](int i) { return i == 11; };
auto score_min = [](int i) { return i; };
assert(beam_search(0, 1, 2, grow, equal_to_11, score_min) == 11);
assert(!beam_search(0, 1, 1, grow, equal_to_11, score_min));
assert(!beam_search(0, 0, 2, grow, equal_to_11, score_min));
assert(!beam_search(11, 1, -1, grow, equal_to_11, score_min));
assert(beam_search(11, 0, 0, grow, equal_to_11, score_min) == 11);
assert(!beam_search(
    0, 5, 8, [](int) { return vector<int>{}; }, equal_to_11, score_min));
assert(mod_pow(-1, 3, LLONG_MAX) == LLONG_MAX - 1);
assert(mod_pow(LLONG_MIN, 2, LLONG_MAX) == 1);
assert(mod_pow(0, 0, 1) == 0);
ModInt<INT_MAX> high = INT_MAX - 1;
assert((high + high).val() == INT_MAX - 2 && (high * high).val() == 1);
assert(floor_div(-7, 3) == -3 && ceil_div(-7, 3) == -2 &&
       floor_mod(-7, 3) == 2);
assert((XorTrie{}.best(0) == nullopt));
XorTrie bits;
bits.insert(UINT32_MAX);
bits.insert(UINT32_MAX);
assert(bits.best(0) == UINT32_MAX && bits.erase(UINT32_MAX) &&
       bits.best(0) == UINT32_MAX);
assert(bits.erase(UINT32_MAX) && !bits.erase(UINT32_MAX) &&
       !bits.best(UINT32_MAX));
assert((kadane({-3, -5, -2, -2}) == tuple<ll, int, int>{-2, 2, 3}));
assert(zero_one_bfs({{}, {}, {}, {}}, 2) == vector<int>({-1, -1, 0, -1}));
assert((bipartite_color({{}, {2}, {1}, {3}}) == nullopt));
vector<pair<ll, ll>> extreme_box = {{-1000000000000LL, -1000000000000LL},
                                    {1000000000000LL, -1000000000000LL},
                                    {1000000000000LL, 1000000000000LL},
                                    {-1000000000000LL, 1000000000000LL}};
assert(polygon_area2(extreme_box) ==
       (__int128)8000000000000LL * 1000000000000LL);
assert(in_polygon(extreme_box, {1000000000000LL, 0}) == 0);
for (ll z : {LLONG_MAX, LLONG_MIN, 0LL, 1LL, -1LL}) {
    MCMF f(2);
    f.add_edge(1, 2, 1, z);
    assert(f.flow(1, 2) == make_pair(1LL, z));
}
for (int it = 0; it < 1100; ++it) {
    int n = pick(1, 14), cap = pick(0, 25);
    vector<ll> xs(n);
    vector<tuple<int, ll, int>> items;
    vector<ll> dp(cap + 1);
    for (auto &x : xs) {
        x = pick(0, 100000);
        int weight = pick(1, 40), count = pick(0, 6), value = pick(-70, 220);
        items.push_back({weight, value, count});
        for (int j = 0; j < count; ++j)
            for (int k = cap; k >= weight; --k)
                dp[k] = max(dp[k], dp[k - weight] + value);
    }
    assert(bounded_knapsack(items, cap) == dp.back());
    assert(garsia_wachs_cost(xs) == stone_merge_cost(xs));
    vector<RangeKthOp> ops;
    vector<ll> ref = xs, ans;
    for (int j = 0; j < 40; j++) {
        if (pick(0, 1)) {
            int u = pick(0, n - 1);
            ll val = pick(-4, 4);
            ref[u] = val;
            ops.push_back(RangeKthChange{u, val});
        } else {
            int l = pick(0, n - 1), r = pick(l + 1, n), k = pick(1, r - l);
            vector<ll> a(ref.begin() + l, ref.begin() + r);
            sort(a.begin(), a.end());
            ans.push_back(a[k - 1]);
            ops.push_back(RangeKthQuery{l, r, k});
        }
    }
    assert(offline_range_kth(xs, ops) == ans);
}
Fenwick2D dense(4, 4);
OfflineFenwick2D sparse(4, {{0, 0}, {3, 3}});
dense.add(1, 1, 3);
dense.add(4, 4, 7);
sparse.add(0, 0, 3);
sparse.add(3, 3, 7);
for (int i = 0; i <= 4; i++)
    for (int j = 0; j <= 4; j++)
        assert(dense.sum(i, j) == sparse.sum(0, 0, i, j));

for (int sign : {-1, 1}) {
    MCMF f(7);
    for (int i = 1; i <= 6; ++i)
        f.add_edge(i, i + 1, LLONG_MAX,
                   i <= 3 ? sign * LLONG_MAX : -sign * LLONG_MAX);
    assert(f.flow(1, 7) == make_pair(LLONG_MAX, 0LL));
}

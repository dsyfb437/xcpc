// discretization tree-center kth-shortest sparse-table sqrt-tree cat-tree huffman-tree odt kdt lis memo sa-optimal-inplace nim wythoff staircase-nim anti-nim parallel-binsearch simulated-annealing rand-technique hoverline josephus main-element
assert(tree_centers(vector<vector<int>>(1)).empty());
assert(kth_shortest(vector<vector<pair<int, ll>>>(2), 1, 1, 0) == -1);
assert(suffix_array_inplace({}).empty());
assert(offline_range_kth({}, {}).empty());
assert(offline_range_kth({11}, {RangeKthChange{0, 42}}).empty());
assert(OrderedIntervals({}).sum(0, 0) == 0);
assert(huffman_lengths({}).first == 0 && huffman_lengths({}).second.empty());
assert(!KDTree({}).nearest(0, 0) && !KDTree({{2, 3}}).nearest(2, 3, 0));
assert(longest_increasing_grid_path({}) == 0 &&
       largest_ones_rectangle({}) == 0);
assert(!majority_element(vector<int>{}));
for (int it = 0; it < 290; it++) {
    int n = it < 133 ? it : pick(0, 320);
    using V = pair<ll, ll>;
    constexpr ll mod = 998244353;
    auto op = [](V a, V b) {
        return V{a.first * b.first % 998244353,
                 (b.first * a.second + b.second) % 998244353};
    };
    V id = {1, 0};
    vector<V> line(n);
    vector<ll> a(n);
    for (int j = 0; j < n; j++) {
        a[j] = pick(-12, 12);
        line[j] = {pick(0, mod - 1), pick(0, mod - 1)};
    }
    SqrtTree<V, decltype(op)> sqrt_tree(line, id, op);
    CatTree<V, decltype(op)> cat(line, op);
    SparseTable<ll> st(a);
    SparseTable<ll, greater<ll>> mx(a);
    assert(sqrt_tree.query(n, n) == id);
    for (int rep = 0; rep < 100 && n; rep++) {
        int l = pick(0, n - 1), r = pick(l + 1, n);
        V v = id;
        for (int j = l; j < r; j++)
            v = op(v, line[j]);
        assert(sqrt_tree.query(l, r) == v && cat.query(l, r) == v);
        auto m = minmax_element(a.begin() + l, a.begin() + r);
        assert(st.query(l, r) == *m.first && mx.query(l, r) == *m.second);
    }
    auto z = discretize(a);
    set<ll> uniq(a.begin(), a.end());
    for (int j = 0; j < n; j++)
        assert(z[j] == distance(uniq.begin(), uniq.find(a[j])) + 1);
    for (bool strict : {true, false}) {
        vector<int> best(n, 1);
        int ans = 0;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++)
                if (strict ? a[j] < a[i] : a[j] <= a[i])
                    best[i] = max(best[i], best[j] + 1);
            ans = max(ans, best[i]);
        }
        assert(lis(a, strict) == ans);
    }
    iota(a.begin(), a.end(), 0LL);
    for (int k : {0, n / 2, n, n + 1}) {
        auto sample = reservoir_sample(a.begin(), a.end(), k, rng);
        assert(int(sample.size()) == min(n, k) &&
               set<ll>(sample.begin(), sample.end()).size() == sample.size());
        for (auto v : sample)
            assert(0 <= v && v < n);
    }
}
for (int x = 0; x < 40; x++)
    for (int y = 0; y < 40; y++) {
        static bool win[40][40]{};
        for (int j = 1; j <= x; j++)
            win[x][y] |= !win[x - j][y];
        for (int j = 1; j <= y; j++)
            win[x][y] |= !win[x][y - j];
        for (int j = 1; j <= min(x, y); j++)
            win[x][y] |= !win[x - j][y - j];
        assert(win[x][y] == wythoff_first_wins(x, y));
    }
assert(wythoff_first_wins(ULLONG_MAX, ULLONG_MAX) &&
       wythoff_first_wins(0, ULLONG_MAX));
map<vector<ll>, array<bool, 3>> outcomes;
auto solve_game = [&](auto &&self, vector<ll> a) -> array<bool, 3> {
    if (outcomes.count(a))
        return outcomes[a];
    array<bool, 3> win{false, false, false};
    bool empty = true;
    for (int j = 0; j < int(a.size()); j++)
        for (int k = 1; k <= a[j]; k++) {
            auto b = a;
            b[j] -= k;
            empty = false;
            auto z = self(self, b);
            win[0] |= !z[0];
            win[1] |= !z[1];
            if (j) {
                if (j > 1)
                    b[j - 1] += k;
                win[2] |= !self(self, b)[2];
            }
        }
    if (empty)
        win[1] = true;
    return outcomes[a] = win;
};
for (ll a = 0; a <= 4; a++)
    for (ll b = 0; b <= 4; b++)
        for (ll c = 0; c <= 4; c++)
            for (ll d = 0; d <= 4; d++) {
                vector<ll> p{a, b, c, d};
                auto res = solve_game(solve_game, p);
                assert(bool(nim_move(p)) == res[0] &&
                       misere_nim_first_wins(p) == res[1] &&
                       staircase_first_wins(p) == res[2]);
                if (auto m = nim_move(p)) {
                    assert(m->second < p[m->first]);
                    p[m->first] = m->second;
                    assert(!solve_game(solve_game, p)[0]);
                }
            }
for (ull k : {1ULL, 2ULL, 3ULL, 1ULL << 63, ULLONG_MAX})
    for (int n = 1; n <= 80; n++) {
        vector<int> a(n);
        iota(a.begin(), a.end(), 0);
        size_t at = 0;
        while (a.size() > 1) {
            at = (at + (k - 1) % a.size()) % a.size();
            a.erase(a.begin() + at);
        }
        assert(josephus_survivor(n, k) == ull(a.front()));
    }
auto best = simulated_annealing(
    0, 40, 3., .01, rng, [](int x, auto &) { return x + 1; },
    [](int x) { return x * x; });
assert(best == 0);

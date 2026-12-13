// digit-dp probability-dp plug-dp dp-of-dp grid-sums
for (auto [h, w] : vector<pii>{
         {1, 1}, {1, 5}, {2, 2}, {2, 4}, {3, 3}, {3, 4}, {3, 5}, {4, 4}}) {
    int cells = h * w;
    vector<unsigned> adj(cells);
    for (int p = 0; p < cells; p++)
        for (int q = 0; q < cells; q++)
            if (abs(p / w - q / w) + abs(p % w - q % w) == 1)
                adj[p] |= 1U << q;
    for (unsigned mask = 0; mask < (1U << cells); mask++) {
        vector<string> grid(h, string(w, '#'));
        for (int i = 0; i < cells; i++)
            if (mask >> i & 1)
                grid[i / w][i % w] = '.';
        int ways = 0;
        int n = __builtin_popcount(mask);
        if (n >= 4 && n % 2 == 0) {
            int start = __builtin_ctz(mask);
            auto dfs = [&](auto &&self, int u, unsigned unused) -> void {
                if (!unused) {
                    ways += int((adj[u] >> start) & 1u);
                    return;
                }
                for (unsigned v = adj[u] & unused; v; v &= v - 1)
                    self(self, __builtin_ctz(v), unused ^ (v & -v));
            };
            dfs(dfs, start, mask ^ (1U << start));
            assert(ways % 2 == 0);
        }
        int mod = mask % 7 == 0 ? 1 : mask % 13 == 0 ? 2 : INT_MAX;
        assert(grid_hamilton_cycles(grid, mod) == ways / 2 % mod);
    }
}
assert(grid_hamilton_cycles({}, 7) == 0);
for (int it = 0; it < 460; it++) {
    int n = pick(0, 11), m = pick(0, 7),
        mod = it % 3 == 0   ? 1
              : it % 3 == 1 ? INT_MAX
                            : pick(1, 55);
    string alphabet{char(0), char(255), 'a', 'b'};
    alphabet.resize(pick(0, 3));
    string pat;
    for (int i = 0; i < n; i++)
        pat += char(pick(0, 1) ? 0 : 255);
    vector<int> counts(n + 1);
    auto recurse = [&](auto &&self, int i, const vector<int> &dp) -> void {
        if (i == m) {
            counts[dp[n]] = (counts[dp[n]] + 1) % mod;
            return;
        }
        for (char c : alphabet) {
            vector<int> next(n + 1);
            for (int j = 1; j <= n; j++)
                next[j] =
                    max({next[j - 1], dp[j], dp[j - 1] + (c == pat[j - 1])});
            self(self, i + 1, next);
        }
    };
    recurse(recurse, 0, vector<int>(n + 1));
    assert(lcs_length_counts(pat, alphabet, m, mod) == counts);
}
for (int it = 0; it < 530; it++) {
    int h = pick(1, 16), w = pick(1, 16);
    GridDiff d(h, w);
    vector<vector<ll>> a(h, vector<ll>(w));
    for (int rep = 0; rep < 80; rep++) {
        int x = pick(0, h), y = pick(0, w), p = pick(x, h), q = pick(y, w),
            v = pick(-150000, 150000);
        d.add(x, y, p, q, v);
        for (int i = x; i < p; i++)
            for (int j = y; j < q; j++)
                a[i][j] += v;
    }
    assert(d.values() == a);
    GridSum sums(a);
    for (int rep = 0; rep < 88; rep++) {
        int x = pick(0, h), y = pick(0, w), p = pick(x, h), q = pick(y, w);
        ll sum = 0;
        for (int i = x; i < p; i++)
            for (int j = y; j < q; j++)
                sum += a[i][j];
        assert(sums.sum(x, y, p, q) == sum);
    }
}
ull cnt = 0;
for (int i = 0; i < 100000; i++) {
    auto s = to_string(i);
    cnt += set<char>(s.begin(), s.end()).size() == s.size();
    if (i < 100 || i % 253 == 0)
        assert(count_distinct_digits(i) == cnt);
}
ull all = 1, ways = 9;
for (int len = 1; len <= 10; len++) {
    all += ways;
    ways *= 10 - len;
}
assert(count_distinct_digits(ULLONG_MAX) == all &&
       count_distinct_digits(9876543210ULL) == all);
auto absorb = expected_absorption({{{0, 0.5L}, {1, 0.5L}, {2, 0}},
                                   {},
                                   {{2, 1}},
                                   {{3, 0.5L}, {4, 0.5L}},
                                   {{4, 1}}});
assert(absorb[0] == 2 && absorb[1] == 0 && isinf(absorb[2]) &&
       isinf(absorb[3]));
ld p = 1e-18L;
assert(abs(expected_absorption({{{0, 1 - p}, {1, p}}, {}})[0] * p - 1) <
       1e-13L);

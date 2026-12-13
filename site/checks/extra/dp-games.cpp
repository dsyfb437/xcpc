// sos bitmask-dp knapsack dag-dp count-dp state-design sg-function game-dp zero-sum partizan space-optimization search-alpha-beta
for (int n = 0; n <= 12; n++) {
    vector<ll> a(1 << n);
    for (ll &x : a)
        x = pick(-100, 100);
    auto t = a;
    subset_zeta(t, n);
    for (int mask = 0; mask < (1 << n); mask++) {
        ll s = a[0];
        for (int sub = mask; sub; sub = (sub - 1) & mask)
            s += a[sub];
        assert(t[mask] == s);
    }
    subset_mobius(t, n);
    assert(t == a);
}
for (int it = 0; it < 180; it++) {
    int n = pick(0, 7);
    vector<vector<int>> a(n, vector<int>(n));
    for (auto &row : a)
        for (int &x : row)
            x = pick(-1000000000, 1000000000);
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    ll best = LLONG_MAX;
    do {
        ll cost = 0;
        for (int i = 0; i < n; i++)
            cost += a[i][p[i]];
        best = min(best, cost);
    } while (next_permutation(p.begin(), p.end()));
    assert(assignment_dp(a) == best);
}
for (int it = 0; it < 380; it++) {
    int n = pick(0, 8), V = pick(0, 12);
    vector<pair<int, ll>> items;
    for (int i = 0; i < n; i++)
        items.emplace_back(pick(1, 10), pick(-50, 50));
    auto best = [&](bool many) {
        vector<ll> v(V + 1);
        auto dfs = [&](auto &&self, int i, int w, ll z) -> void {
            if (i == n) {
                v[w] = max(v[w], z);
                return;
            }
            auto [a, b] = items[i];
            for (int k = 0; w + k * a <= V && (many || k <= 1); k++)
                self(self, i + 1, w + k * a, z + k * b);
        };
        dfs(dfs, 0, 0, 0);
        for (int i = 1; i <= V; i++)
            v[i] = max(v[i], v[i - 1]);
        return v;
    };
    auto x = best(false);
    assert(knapsack_01(items, V) == x[V] && knapsack_one_row(items, V) == x);
    assert(knapsack_unbounded(items, V) == best(true)[V]);
    items.emplace_back(0, 42);
    ++n;
    assert(knapsack_one_row(items, V) == best(false));
    int mod = it % 3 ? pick(1, 20) : INT_MAX;
    vector<int> coins;
    for (int j = 1; j <= 12; j++)
        if (pick(0, 1))
            coins.push_back(j);
    vector<int> ref(V + 1);
    auto go = [&](auto &&self, int j, int w) -> void {
        if (j == (int)coins.size()) {
            ref[w] = (ref[w] + 1) % mod;
            return;
        }
        for (int i = w; i <= V; i += coins[j])
            self(self, j + 1, i);
    };
    go(go, 0, 0);
    assert(coin_change_counts(coins, V, mod) == ref);
}
vector<string> words;
for (int mask = 1; mask < 64; mask++) {
    string s;
    for (int i = mask; i > 1; i >>= 1)
        s.push_back((i & 1) ? '\0' : char(255));
    words.push_back(s);
}
for (auto &a : words)
    for (auto &b : words) {
        int n = a.size(), m = b.size(), best = n + m;
        auto dfs = [&](auto &&self, int i, int j, int score) -> void {
            if (score >= best)
                return;
            if (i == n || j == m) {
                best = min(best, score + n - i + m - j);
                return;
            }
            self(self, i + 1, j + 1, score + (a[i] != b[j]));
            self(self, i + 1, j, score + 1);
            self(self, i, j + 1, score + 1);
        };
        dfs(dfs, 0, 0, 0);
        assert(edit_distance(a, b) == best);
    }
for (int it = 0; it < 1700; it++) {
    int n = pick(1, 9), source = pick(0, n - 1);
    vector<vector<int>> moves(n), right(n);
    vector<vector<pair<int, ll>>> scores(n), weights(n);
    vector<ll> value(n);
    for (int u = 0; u < n; u++) {
        value[u] = it % 3       ? pick(-100, 100)
                   : pick(0, 1) ? LLONG_MIN
                                : LLONG_MAX;
        for (int v = 0; v < u; v++) {
            if (pick(0, 1))
                right[u].push_back(v);
            if (pick(0, 1)) {
                moves[u].push_back(v);
                scores[u].push_back({v, pick(-100, 100)});
                weights[u].push_back({v, it % 4 == 0   ? LLONG_MAX
                                         : it % 4 == 1 ? LLONG_MIN
                                                       : pick(-30, 30)});
            }
        }
    }
    vector<optional<__int128>> d(n);
    auto paths = [&](auto &&self, int u, __int128 total) -> void {
        if (!d[u] || total > *d[u])
            d[u] = total;
        for (auto [v, w] : weights[u])
            self(self, v, total + w);
    };
    paths(paths, source, 0);
    auto actual = dag_longest_paths(weights, source);
    assert(actual && *actual == d);
    weights[0].emplace_back(0, 0);
    assert(!dag_longest_paths(weights, source));
    auto sg = grundy_numbers(moves);
    auto win = game_win_states(moves);
    auto z = zero_sum_scores(scores);
    auto p = partizan_outcomes(moves, right);
    auto minimax = [&](auto &&self, int u, bool turn) -> ll {
        if (moves[u].empty())
            return value[u];
        ll best = turn ? LLONG_MIN : LLONG_MAX;
        for (int v : moves[u]) {
            ll x = self(self, v, !turn);
            best = turn ? max(best, x) : min(best, x);
        }
        return best;
    };
    auto leftWins = [&](auto &&self, int u, bool turn) -> bool {
        for (int v : (turn ? moves[u] : right[u]))
            if (self(self, v, !turn) == turn)
                return turn;
        return !turn;
    };
    auto game = [&](auto &&self, int u, bool first, ll balance) -> ll {
        if (scores[u].empty())
            return balance;
        ll best = first ? LLONG_MIN : LLONG_MAX;
        for (auto [v, w] : scores[u]) {
            ll val = self(self, v, !first, balance + (first ? w : -w));
            best = first ? max(best, val) : min(best, val);
        }
        return best;
    };
    for (int u = 0; u < n; u++) {
        set<int> child;
        for (int v : moves[u])
            child.insert(sg[v]);
        int m = 0;
        while (child.count(m))
            ++m;
        assert(sg[u] == m && win[u] == (m != 0));
        assert(z[u] == game(game, u, true, 0));
        assert(p[u].left_starts == leftWins(leftWins, u, true));
        assert(p[u].right_starts == leftWins(leftWins, u, false));
        for (bool turn : {false, true})
            assert(alpha_beta(moves, value, u, turn) ==
                   minimax(minimax, u, turn));
    }
}

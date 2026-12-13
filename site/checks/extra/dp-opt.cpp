// interval-dp slope-opt divide-conquer-opt monotone-queue-opt quadrangle-opt slope-trick wqs-binary-search garsia-wachs
using I = __int128;
const ll bound = 1000000000000000000LL;
for (int it = 0; it < 600; it++) {
    MonotoneCHT lines;
    vector<pair<ll, ll>> all;
    auto next = [&]() -> ll {
        int k = pick(1, 5);
        return k == 1 ? -bound : k == 2 ? bound : ll(pick(-15, 15));
    };
    vector<ll> coins(65), x(65);
    for (ll &z : coins)
        z = next();
    for (ll &z : x)
        z = next();
    sort(coins.rbegin(), coins.rend());
    sort(x.begin(), x.end());
    for (int j = 0; j < int(coins.size()); j++) {
        ll b = next();
        lines.add(coins[j], b);
        all.push_back({coins[j], b});
        I best = I(1) << 125;
        for (auto [k, v] : all)
            best = min(best, I(k) * x[j] + v);
        assert(lines.query(x[j]) == best);
    }
    int k = pick(0, int(coins.size()));
    auto solve = [&](ll p) {
        I sum = 0;
        int cnt = 0;
        for (ll v : coins)
            if (v >= p)
                sum += I(v) - p, cnt++;
        return pair<I, int>{sum, cnt};
    };
    auto z = wqs_max_exact(k, LLONG_MIN, LLONG_MAX, solve);
    assert(z && *z == accumulate(coins.begin(), coins.begin() + k, I(0)));
    assert(!wqs_max_exact(k, 2, 1, solve));
    assert(!wqs_max_exact(66, LLONG_MIN, LLONG_MAX, solve));
    SlopeTrick fn;
    const int R = 110;
    vector<ll> slow(2 * R + 1);
    for (int step = 0; step < 28; step++) {
        int op = pick(0, 3);
        ll pos = pick(-10, 10);
        if (op == 0)
            fn.add_abs(pos);
        else if (op == 1)
            fn.add_x_minus(pos);
        else if (op == 2)
            fn.add_minus_x(pos);
        else {
            int l = pick(-3, 3), r = pick(l, 3);
            fn.shift(l, r);
            auto prev = slow;
            fill(slow.begin(), slow.end(), 1000000000);
            for (int i = 0; i <= 2 * R; i++)
                for (int j = l; j <= r; j++)
                    if (i >= j && i - j <= 2 * R)
                        slow[i] = min(slow[i], prev[i - j]);
        }
        if (op < 3)
            for (ll i = -R; i <= R; i++)
                slow[i + R] += op == 0   ? abs(i - pos)
                               : op == 1 ? max(i - pos, 0LL)
                                         : max(pos - i, 0LL);
        assert(fn.minimum() == *min_element(slow.begin(), slow.end()));
    }
}
for (int it = 0; it < 1250; it++) {
    int n = pick(0, 24);
    vector<ll> a(n), pref(n + 1);
    for (int i = 0; i < n; i++)
        pref[i + 1] = pref[i] + (a[i] = it % 6 == 0 ? 0 : pick(0, 100));
    auto cost = [&](int i, int j) {
        ll x = pref[j] - pref[i];
        return x * x;
    };
    assert(!divide_conquer_partition(n, n + 1, cost) &&
           !divide_conquer_partition(n, -1, cost));
    if (n)
        assert(!divide_conquer_partition(n, 0, cost));
    int k = n ? pick(1, n) : 0;
    vector<ll> dp(n + 1, LLONG_MAX);
    dp[0] = 0;
    for (int i = 0; i < k; i++) {
        vector<ll> nd(n + 1, LLONG_MAX);
        for (int r = 1; r <= n; r++)
            for (int l = 0; l < r; l++)
                if (dp[l] != LLONG_MAX)
                    nd[r] = min(nd[r], dp[l] + cost(l, r));
        dp.swap(nd);
    }
    assert(divide_conquer_partition(n, k, cost) == dp[n]);
    vector<vector<ll>> merge(n + 1, vector<ll>(n + 1));
    for (int length = 2; length <= n; length++)
        for (int l = 0; l + length <= n; l++) {
            int r = l + length;
            ll v = LLONG_MAX;
            for (int j = l + 1; j < r; j++)
                v = min(v, merge[l][j] + merge[j][r]);
            merge[l][r] = v + pref[r] - pref[l];
        }
    assert(stone_merge_cost(a) == merge[0][n] &&
           knuth_stone_merge(a) == merge[0][n] &&
           garsia_wachs_cost(a) == merge[0][n]);
    int volume = pick(0, 22);
    vector<tuple<int, ll, int>> types;
    vector<I> bag(volume + 1);
    for (int i = 0; i < n; i++) {
        int w = pick(1, 30), lim = pick(0, 5);
        ll price = it % 11 == 0  ? LLONG_MAX
                   : it % 7 == 0 ? LLONG_MIN
                                 : pick(-8, 12);
        types.push_back({w, price, lim});
        for (int q = 0; q < lim; q++)
            for (int j = volume; j >= w; j--)
                bag[j] = max(bag[j], bag[j - w] + price);
    }
    assert(bounded_knapsack(types, volume) == bag[volume]);
}
assert(bounded_knapsack({{1, LLONG_MAX, INT_MAX}}, 30) == I(30) * LLONG_MAX);

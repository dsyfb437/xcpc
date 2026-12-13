// real-binary-search ternary-search merge-sort two-pointers binary-lifting greedy construction monotonic
using I = __int128;
for (ll goal :
     {LLONG_MIN, LLONG_MIN + 1, -1LL, 0LL, 1LL, LLONG_MAX - 1, LLONG_MAX}) {
    auto f = [&](ll x) -> I { return x <= goal ? I(x) - goal : I(goal) - x; };
    assert(ternary_max(LLONG_MIN, LLONG_MAX, f) == goal);
    assert(ternary_max(goal, goal, f) == goal);
}
for (int it = 0; it < 1000; it++) {
    ld a = pick(-10000, 10000) / 19.L, b = a + pick(0, 100000) / 31.L;
    ld p = it % 3 == 0 ? a : it % 3 == 1 ? b : (a + b) / 2;
    auto x = real_first_true(a, b, [&](ld z) { return z >= p; });
    auto y = real_last_true(a, b, [&](ld z) { return z <= p; });
    assert(p <= x && x <= b && y >= a && y <= p && x - y < 1e-10L);
    auto g = [&](ld z) { return z < p ? 4 * (z - p) : p - z; };
    assert(abs(ternary_max_real(a, b, g) - p) < 1e-10L);
    int L = pick(-650, 0), R = pick(0, 590), goal = pick(L, R);
    auto f = [&](ll z) { return z < goal ? (z - goal) * 5 : goal - z; };
    assert(ternary_max(L, R, f) == goal);
}
for (int n = 0, c = 1; n <= 8; n++, c *= 3) {
    for (int mask = 0; mask < c; mask++) {
        vector<ll> a;
        vector<int> b;
        for (int val = mask, i = 0; i < n; i++, val /= 3) {
            b.push_back(val % 3);
            a.push_back(b.back() == 2   ? LLONG_MAX
                        : b.back() == 1 ? 0
                                        : LLONG_MIN);
        }
        ll inv = 0;
        vector<int> prev(n, -1), next(n, -1);
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j < n; j++) {
                if (a[i] > a[j])
                    inv++;
                if (a[i] < a[j]) {
                    prev[j] = i;
                    if (next[i] < 0)
                        next[i] = j;
                }
            }
        assert(count_inversions(a) == inv);
        assert(previous_less(a) == prev && next_greater(a) == next);
        for (int k = 1; k <= n + 1; k++) {
            vector<ll> w;
            for (int i = 0; i + k <= n; i++)
                w.push_back(*min_element(a.begin() + i, a.begin() + i + k));
            assert(window_min(a, k) == w);
        }
        int lim = pick(-1, n * 2 + 1), best = 0;
        for (int l = 0; l < n; l++) {
            int sum = 0;
            for (int r = l; r < n; r++) {
                sum += b[r];
                if (sum <= lim)
                    best = max(best, r + 1 - l);
            }
        }
        assert(longest_window(b, lim) == best);
    }
}
for (int n = 1; n <= 32; n++) {
    for (int k = -1; k <= n * (n - 1) / 2 + 1; k++) {
        auto p = permutation_with_inversions(n, k);
        if (k < 0 || k > n * (n - 1) / 2) {
            assert(p.empty());
            continue;
        }
        assert((int)p.size() == n);
        int inv = 0;
        for (int j = 0; j < n; j++)
            for (int i = 0; i < j; i++)
                inv += p[i] > p[j];
        assert(inv == k);
        sort(p.begin(), p.end());
        for (int i = 0; i < n; i++)
            assert(p[i] == i + 1);
    }
}
for (int it = 0; it < 600; it++) {
    int n = pick(1, 40);
    vector<int> nxt(n);
    for (int &v : nxt)
        v = pick(0, n - 1);
    JumpTable jt(nxt, ULLONG_MAX), empty(nxt, 0);
    for (int j = 0; j < 15; j++) {
        int u = pick(0, n - 1);
        assert(empty.go(u, 0) == u);
        vector<int> pos(n, -1), order;
        int x = u;
        while (pos[x] < 0) {
            pos[x] = order.size();
            order.push_back(x);
            x = nxt[x];
        }
        for (ull k : {0ULL, 1ULL, ull(n - 1), 1ULL << 63, ULLONG_MAX,
                      (ull(rng()) << 32) | rng()}) {
            auto idx = k < order.size()
                           ? k
                           : pos[x] + (k - pos[x]) % (order.size() - pos[x]);
            assert(jt.go(u, k) == order[idx]);
        }
    }
}
for (int it = 0; it < 500; it++) {
    int n = pick(0, 11), best = 0;
    vector<pii> v;
    for (int i = 0; i < n; i++) {
        int x = pick(-9, 9);
        v.emplace_back(x, x + pick(1, 5));
    }
    auto sched = schedule_intervals(v);
    for (int i = 0; i < (int)sched.size(); i++) {
        assert(!i || sched[i - 1].second <= sched[i].first);
        assert(find(v.begin(), v.end(), sched[i]) != v.end());
    }
    for (int mask = 0; mask < (1 << n); mask++) {
        bool ok = true;
        for (int i = 0; i < n && ok; i++)
            if (mask >> i & 1)
                for (int j = 0; j < i; j++)
                    if (mask >> j & 1)
                        if (max(v[i].first, v[j].first) <
                            min(v[i].second, v[j].second)) {
                            ok = false;
                            break;
                        }
        if (ok)
            best = max(best, __builtin_popcount((unsigned)mask));
    }
    assert((int)sched.size() == best);
}

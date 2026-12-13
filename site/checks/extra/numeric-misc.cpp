// diameter pragma loop-unroll random hill-climbing frac-programming kahan job-order
using I = __int128;
{
    auto check = [](const vector<Point> &p) {
        I best = 0;
        for (Point a : p)
            for (Point b : p) {
                I dx = I(a.x) - b.x, dy = I(a.y) - b.y;
                best = max(best, dx * dx + dy * dy);
            }
        assert(diameter2(p) == best);
    };
    const ll M = 1000000000000LL;
    for (int mask = 0; mask < 512; mask++) {
        vector<Point> points;
        for (int i = 0; i < 9; i++)
            if (mask >> i & 1)
                points.push_back({(i / 3 - 1) * M, (i % 3 - 1) * M});
        check(points);
        reverse(points.begin(), points.end());
        if (!points.empty())
            points.push_back(points.back());
        check(points);
    }
    for (int it = 0; it < 1700; it++) {
        vector<Point> points(pick(0, 50));
        for (auto &p : points) {
            ll x = pick(-1000, 1000), y = pick(-1000, 1000);
            p = {x * 1000000000, it % 3 ? y * 1000000000 : x * 1000000000};
        }
        check(points);
    }
}
for (int n = 0; n <= 130; n++) {
    vector<int> a(n);
    ll s = 0;
    for (int &v : a)
        v = pick(0, 1) ? INT_MIN : INT_MAX, s += v;
    assert(s == sum_unrolled(a));
    assert(optimized_sum(n) == n * (n + 1) / 2);
}
rng.seed(test_rng());
for (int it = 0; it < 10000; it++) {
    ll a = pick(-400, 0), b = pick(0, 400);
    ll v = rand_ll(a, b);
    assert(v >= a && v <= b && rand_ll(a, a) == a);
    (void)rand_ll(LLONG_MIN, LLONG_MAX);
    double x = rand_real(-3000, 5000);
    assert(x >= -3000 && x < 5000);
}
for (int it = 0; it < 400; it++) {
    int p = pick(-100, 100), start = pick(-120, 120), steps = pick(0, 310);
    int t = hill_climb(
        start, steps, [](int x) { return array<int, 2>{x - 1, x + 1}; },
        [&](int x) { return (x - p) * (x - p); });
    assert(t == start + clamp(p - start, -steps, steps));
    assert(hill_climb(
               start, steps, [](int) { return vector<int>{}; },
               [](int x) { return x; }) == start);
    int n = pick(1, 10), k = pick(1, n);
    vector<ld> a(n), w(n);
    for (int i = 0; i < n; i++)
        a[i] = pick(-5000, 5000), w[i] = pick(1, 4000);
    ld best = -1e9L;
    for (int s = 0; s < (1 << n); s++)
        if (__builtin_popcount((unsigned)s) == k) {
            ld v = 0, u = 0;
            for (int i = 0; i < n; i++)
                if (s >> i & 1)
                    v += a[i], u += w[i];
            best = max(best, v / u);
        }
    assert(abs(max_k_ratio(a, w, k) - best) < 1e-10L);
}
assert(kahan_sum({}) == 0);
for (int i = 0; i < 150; i++) {
    double hi = ldexp(1., 53);
    int n = pick(1, 10000) * 2;
    vector<double> terms(n, 1.);
    terms.insert(terms.begin(), hi);
    terms.push_back(-hi);
    assert(kahan_sum(terms) == n);
}
for (int it = 0; it < 280; it++) {
    int n = pick(0, 7);
    vector<pair<ll, ll>> a;
    for (int j = 0; j < n; j++)
        a.emplace_back(pick(1, 20), pick(0, 12));
    auto cost = [&](const vector<int> &p) {
        I total = 0, t = 0;
        for (int j : p) {
            t += a[j].first;
            total += t * a[j].second;
        }
        return total;
    };
    auto order = smith_job_order(a);
    auto s = order;
    sort(s.begin(), s.end());
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    assert(s == p);
    for (int i = 1; i < n; i++) {
        int u = order[i - 1], v = order[i];
        if (I(a[u].first) * a[v].second == I(a[v].first) * a[u].second)
            assert(u < v);
    }
    I ans = cost(order);
    do {
        assert(cost(p) >= ans);
    } while (next_permutation(p.begin(), p.end()));
}
assert(smith_job_order(
           {{LLONG_MAX, LLONG_MAX - 1}, {LLONG_MAX - 1, LLONG_MAX}, {3, 3}}) ==
       vector<int>({1, 2, 0}));

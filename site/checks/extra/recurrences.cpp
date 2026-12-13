// poly-divmod comp-rev elementary-functions multipoint-eval berlekamp-massey lagrange linear-recurrence symbolic-method
const int M = 998244353;
assert(lagrange_consecutive({}, 0, 7) == 0 && lagrange_eval({}, {}, 0, 7) == 0);
assert(poly_divmod({0, 0, 0}, {1, 0}).first.empty());
assert(poly_divmod({1, 3, 3, 1, 0}, {1, 1}).second.empty());
assert(multipoint_eval({0, 0, 0, 0}, {1, 1, 0, M - 1}) == vector<int>(4));
assert(multipoint_eval({1, M - 2, 1}, {1, 1}) == vector<int>(2));
assert(fps_compose({}, {}, 4) == vector<int>(4));
assert(fps_compose({1}, {}, 4) == vector<int>({1, 0, 0, 0}));
assert(fps_compose({1}, {}, 0).empty());
assert(fps_revert({0, 1}, 0).empty());
assert(fps_revert({0, 1}, 1) == vector<int>{0});
assert(fps_power({}, 0, 1) == vector<int>{1});
assert(sequence_ogf({}, 4) == vector<int>({1, 0, 0, 0}) &&
       multiset_ogf({}, 4) == vector<int>({1, 0, 0, 0}));
for (int i = 0; i < 2700; i++) {
    int primes[] = {2, 3, 7, 47, 998244353, INT_MAX};
    int mod = primes[i % 6];
    int k = pick(1, 10);
    auto fill = [&](int n) {
        vector<int> v(n);
        for (int &x : v)
            x = pick(0, mod - 1);
        return v;
    };
    auto c = fill(k), initial = fill(k), seq = initial;
    for (int j = k; j < 81; j++) {
        ll q = 0;
        for (int r = 0; r < k; r++)
            q = (q + 1LL * c[r] * seq[j - 1 - r]) % mod;
        seq.push_back(q);
    }
    for (int d : {0, 1, k - 1, k, 2 * k, pick(0, 80)})
        assert(linear_recurrence(initial, c, d, mod) == seq[d]);
    auto rec =
        berlekamp_massey(vector<int>(seq.begin(), seq.begin() + 2 * k), mod);
    assert(int(rec.size()) <= k);
    if (rec.empty()) {
        for (int x : seq)
            assert(x == 0);
    } else {
        vector<int> start(seq.begin(), seq.begin() + rec.size());
        assert(linear_recurrence(start, rec, 80, mod) == seq[80]);
        for (int d = int(rec.size()); d < int(seq.size()); d++) {
            ll z = 0;
            for (int j = 0; j < int(rec.size()); j++)
                z = (z + ll(rec[j]) * seq[d - 1 - j]) % mod;
            assert(z == seq[d]);
        }
    }
    int n = min(mod, pick(1, 18));
    vector<int> coef = fill(n);
    auto eval = [&](int x) {
        ll v = 0;
        for (int j = n - 1; j >= 0; j--)
            v = (v * x + coef[j]) % mod;
        return int(v);
    };
    int at = pick(0, mod - 1);
    vector<int> xs, ys, ys0;
    for (int j = 0; j < n; j++) {
        xs.push_back(mod - 1 - j);
        ys.push_back(eval(xs.back()));
        ys0.push_back(eval(j));
    }
    assert(lagrange_eval(xs, ys, at, mod) == eval(at));
    assert(lagrange_consecutive(ys0, at, mod) == eval(at));
}
for (int mod : {1, 2, 12, 380, 998244353, INT_MAX})
    for (ull t : {0ULL, 1ULL, 5ULL, 1ULL << 63, ULLONG_MAX}) {
        int a = 1 % mod, b = mod - 1;
        assert(linear_recurrence({b}, {b}, t, mod) == ((t & 1) ? a : b));
        assert(linear_recurrence({a, b}, {0, a}, t, mod) == ((t & 1) ? b : a));
    }
for (int n = 0; n <= 9; n++)
    for (int s = 0; s < (1 << n); s++) {
        vector<int> seq(n);
        for (int i = 0; i < n; i++)
            seq[i] = s >> i & 1;
        int min_order = n;
        for (int k = 0; k <= n; k++) {
            bool found = false;
            for (int mask = 0; mask < (1 << k); mask++) {
                bool ok = true;
                for (int i = k; i < n; i++) {
                    int predicted = 0;
                    for (int j = 0; j < k; j++)
                        if (mask >> j & 1)
                            predicted ^= seq[i - j - 1];
                    if (predicted != seq[i])
                        ok = false;
                }
                if (ok) {
                    found = true;
                    break;
                }
            }
            if (found) {
                min_order = k;
                break;
            }
        }
        assert(int(berlekamp_massey(seq, 2).size()) == min_order);
    }

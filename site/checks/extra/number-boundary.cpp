// div sieve crt lucas exlucas euler-phi excrt linear-inverse bezout lift-exponent factorial-mod congruence-equation modint miller-rabin pollard-rho bsgs primitive-root quadratic-residue high-residue euclidean-like continued-fraction stern-brocot pell quadratic-field combination
using I = __int128;
using U = unsigned __int128;
vector<ll> B = {LLONG_MIN,
                LLONG_MIN + 1,
                -998244353,
                -1000000007,
                -7,
                -3,
                -2,
                -1,
                0,
                1,
                2,
                3,
                4,
                7,
                101,
                998244353,
                1000000007,
                INT_MAX,
                LLONG_MAX - 1,
                LLONG_MAX};
for (ll a : B)
    for (ll b : B) {
        if (b && !(a == LLONG_MIN && b == -1)) {
            I f = floor_div(a, b), c = ceil_div(a, b);
            assert((b > 0 ? f * b <= a : f * b >= a) &&
                   (b > 0 ? c * b >= a : c * b <= a));
            assert(c == f || c == f + 1);
            if (b > 0)
                assert(floor_mod(a, b) >= 0 && I(floor_mod(a, b)) + f * b == a);
        }
        if (b > 0) {
            auto inv = inv_mod(a, b);
            ll g = gcd(ll((I(a) % b + b) % b), b);
            assert((g == 1) == (inv != -1));
            if (inv != -1)
                assert(inv >= 0 && inv < b &&
                       I(a) * inv % b == (inv == 0 ? 0 : (a > 0 ? 1 : 1 - b)));
            for (ll z : B) {
                auto got = linear_congruence(a, z, b);
                assert(bool(got) == (z % g == 0));
                if (!got)
                    continue;
                auto [x, y] = *got;
                assert(x >= 0 && x < y && (I(a) * x - z) % b == 0 &&
                       y == b / g);
            }
            auto eq = extended_crt({{a, b}, {a, b}});
            assert(eq && eq->second == b && eq->first == (I(a) % b + b) % b);
            for (ll e : {0LL, 1LL, 2LL, 3LL, 18LL, 55LL, 100LL}) {
                I r = 1 % b;
                for (int j = 0; j < e; j++)
                    r = I(r) * ((I(a) % b + b) % b) % b;
                assert(r == mod_pow(a, e, b));
            }
        }
        if (a >= 0 && b >= 0) {
            ll x, y, g = exgcd(a, b, x, y);
            assert(g == gcd(a, b) && I(x) * a + I(y) * b == g);
            for (ll target : {0LL, 1LL, -1LL, LLONG_MAX, LLONG_MIN}) {
                auto ans = bezout_solution(a, b, target);
                assert(bool(ans) == (g ? target % g == 0 : target == 0));
                if (ans) {
                    auto [u, v] = *ans;
                    // Check in modular projections because individual products can be wider than i128.
                    for (ll p : {998244353LL, 1000000007LL, 1073741823LL})
                        assert(
                            ((u % p) * (a % p) + (v % p) * (b % p) - target) %
                                p ==
                            0);
                }
            }
        }
    }
assert(!linear_congruence(0, 0, 0) && inv_mod(6, 0) == -1);
assert((crt({0}, {1, 2}) == pair<ll, ll>{-1, 0}));
assert((crt({0, 0}, {1, 0}) == pair<ll, ll>{-1, 0}));
assert((crt({2, 1}, {4, 2}) == pair<ll, ll>{-1, 0}));
assert((crt({1, 2}, {LLONG_MAX, LLONG_MAX}) == pair<ll, ll>{-1, 0}));
assert(!lte_difference(4, 2, 2, 2) && !lte_difference(1, 1, 5, 2));
for (int n = 1; n <= 150; n++) {
    for (int i = 0; i < n; i++) {
        vector<int> log(n, -1);
        int cur = 1 % n;
        for (int step = 0; log[cur] < 0; step++, cur = cur * i % n)
            log[cur] = step;
        for (int j = 0; j < n; j++)
            assert(discrete_log(i - n, j - n, n) == log[j]);
    }
}
Sieve sieve(12000);
for (int i = 1; i <= 12000; ++i) {
    assert((sieve.lp[i] == i) == miller_rabin(i));
    assert(sieve.phi[i] == euler_phi(i));
    auto f = pollard_factor(i, 123);
    ll val = 1;
    for (auto x : f) {
        assert(sieve.lp[x] == (int)x);
        val *= x;
    }
    assert(val == i);
}
for (ull k : {1ULL, 2ULL, 3ULL, 4ULL, 17ULL, 65537ULL, 1000000007ULL,
              998244353ULL, 4294967291ULL}) {
    for (ull l : {1ULL, 3ULL, 1000000007ULL, 4294967291ULL}) {
        auto p = pollard_factor(k * l, 9982);
        U product = 1;
        for (ull x : p) {
            assert(miller_rabin(x));
            product *= x;
        }
        assert(product == k * l);
    }
}
for (int p : {2, 3, 5, 7, 11, 97, 257, 1009, 65537}) {
    Lucas lc(p);
    PrimeFactorial fac(p);
    auto inv = linear_inverses(p - 1, p);
    int g = primitive_root_prime(p);
    vector<int> logs(p, -1);
    int cur = 1;
    ll pr = 1;
    ull exponent = 0;
    for (int i = 1; i < p; i++) {
        assert(logs[cur] < 0);
        logs[cur] = i;
        cur = ll(cur) * g % p;
        assert(ll(inv[i]) * i % p == 1);
    }
    for (int n = 0; n <= 160; n++) {
        if (n) {
            ll v = n;
            while (v % p == 0) {
                v /= p;
                ++exponent;
            }
            pr = pr * v % p;
        }
        assert(fac.get(n) == make_pair((int)pr, exponent));
        vector<ll> comb(n + 1);
        comb[0] = 1;
        for (int i = 1; i <= n; ++i)
            for (int k = i; k > 0; k--)
                comb[k] = (comb[k] + comb[k - 1]) % p;
        for (int k = 0; k <= n; k++)
            assert(lc.choose(n, k) == comb[k]);
        assert(lc.choose(n, n + 1) == 0);
    }
    for (int i = 0; i < (p < 259 ? p : 70); i++) {
        int v = (ll)i * i % p;
        assert(sqrt_mod_prime(v - p, p) == min(i, p - i));
        if (p < 259)
            for (int k : {1, 2, 3, 7, 16, 42, 111, INT_MAX}) {
                vector<int> want;
                for (int z = 0; z < p; ++z)
                    if (mod_pow(z, k, p) == i)
                        want.push_back(z);
                assert(roots_mod_prime(i - p, k, p) == want);
            }
    }
}
for (int mod = 1; mod <= 140; mod++) {
    vector<int> row(66);
    row[0] = 1 % mod;
    for (int n = 0; n <= 65; n++) {
        if (n)
            for (int j = n; j > 0; j--)
                row[j] = (row[j] + row[j - 1]) % mod;
        for (int k = 0; k <= n + 1; k++)
            assert(extended_lucas(n, k, mod) == (k > n ? 0 : row[k]));
    }
}
for (int i = 0; i < 15000; ++i) {
    ull n = pick(0, 39), a = (ull(rng()) << 32) | rng(),
        b = (ull(rng()) << 32) | rng(), m = i % 2 ? 1 + ull(rng()) : ULLONG_MAX;
    U s = 0;
    for (ull j = 0; j < n; j++)
        s += (U(j) * a + b) / m;
    assert(floor_sum(n, m, a, b) == s);
    ull x = a ? a : 1, y = b ? b : 1;
    auto conv = convergents(continued_fraction(x, y));
    assert(conv.back() == make_pair(x / gcd(x, y), y / gcd(x, y)));
    auto path = stern_brocot_path(x, y);
    U lnum = 0, lden = 1, rnum = 1, rden = 0;
    for (auto [ch, len] : path)
        if (ch == 'L')
            rnum += lnum * len, rden += lden * len;
        else
            lnum += rnum * len, lden += rden * len;
    assert((lnum + rnum) * y == (lden + rden) * x);
}
assert(!pell_minimum(0) && !pell_minimum(1) && !pell_minimum(661));
assert((pell_minimum(61) == make_pair(1766319049ULL, 226153980ULL)));
// For D = k^2 + 1, the least solution (2k^2 + 1, 2k) crosses uint64_t here.
for (ull k : {3'037'000'499ULL, 3'037'000'500ULL}) {
    ull d = k * k;
    assert(pell_minimum(d - 1) == make_pair(k, 1ULL));
    assert(!pell_minimum(d));
    auto answer = pell_minimum(d + 1);
    U x = 2 * U(d) + 1;
    if (x <= ULLONG_MAX)
        assert(answer == make_pair(ull(x), 2 * k));
    else
        assert(!answer);
}
assert(pell_minimum(ULLONG_MAX) == make_pair(1ULL << 32, 1ULL));
using M = ModInt<2147483647>;
for (ll u : B)
    for (ll v : B) {
        I p = INT_MAX;
        M a = u, b = v;
        auto norm = [&](I x) { return (x % p + p) % p; };
        assert((a + b).val() == norm(I(u) + v) &&
               (a - b).val() == norm(I(u) - v) &&
               (a * b).val() == norm(I(u) * v));
        if (b.val())
            assert((a / b) * b == a);
    }
QuadraticField field(INT_MAX, INT_MAX - 1);
for (int a : {0, 1, INT_MAX - 1})
    for (int b : {0, 1, INT_MAX - 1})
        if (a || b) {
            auto v = field.multiply({a, b}, field.inverse({a, b}));
            assert(v == make_pair(1, 0));
        }

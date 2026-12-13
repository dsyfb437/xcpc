// prime-counting mobius du-sieve min25-sieve zhouge-sieve dirichlet-convolution powerful-number-sieve
constexpr int N = 100000;
vector<int> phi(N + 1), mu(N + 1), sp(N + 1), prime(N + 1), M(N + 1);
vector<ll> P(N + 1);
auto table = mobius_table(N);
DuSieve ds1(1), ds2(313);
for (int x = 1; x <= N; x++) {
    int y = x;
    int a = x, b = 1;
    for (int j = 2; j * j <= y; j++)
        if (y % j == 0) {
            if (!sp[x])
                sp[x] = j;
            a -= a / j;
            y /= j;
            b = -b;
            while (y % j == 0)
                y /= j, b = 0;
        }
    if (y > 1) {
        a -= a / y;
        b = -b;
    }
    if (!sp[x])
        sp[x] = x;
    phi[x] = a;
    mu[x] = b;
    M[x] = M[x - 1] + b;
    P[x] = P[x - 1] + a;
    prime[x] = prime[x - 1] + (sp[x] == x && x > 1);
    assert(table[x] == b);
    if (x <= 1500 || x % 89 == 0 || x == N) {
        assert(ds1.phi(x) == P[x] && ds2.phi(x) == P[x]);
        assert(ds1.mu(x) == M[x] && ds2.mu(x) == M[x]);
        assert(prime_count(x) == ull(prime[x]));
    }
}
assert(!prime_count(0) && ds1.mu(0) == 0 && ds1.phi(0) == 0);
vector<int> moduli = {1,         2,          4,           7,      15,
                      998244353, 1000000007, INT_MAX - 1, INT_MAX};
vector<int> pool = {INT_MIN, INT_MIN + 1, -998244353, -17,         -1,
                    0,       1,           2,          INT_MAX - 1, INT_MAX};
for (int it = 0; it < 450; it++) {
    int n = it < 120 ? it : it % 3 == 0 ? pick(0, 9000) : pick(0, 2500);
    if (it % 60 == 59)
        n = N;
    if (it >= 120 && it % 4 == 0) {
        int v = pick(1, 150);
        n = v * v + pick(-1, 1);
    }
    int mod = moduli[it % moduli.size()];
    auto norm = [&](__int128 x) { return int((x % mod + mod) % mod); };
    auto sample = [&]() { return pool[pick(0, int(pool.size()) - 1)]; };
    array<int, 3> c{sample(), sample(), sample()};
    auto F = [&](ll p, ll e, ll pe) -> ll {
        if (e == 1)
            return norm((__int128)c[0] + (__int128)p * c[1] +
                        (__int128)p * p * c[2]) -
                   ll(mod);
        if (e == 2 && it % 5 == 0)
            return LLONG_MIN;
        if (e == 3 && it % 5 == 1)
            return LLONG_MAX;
        return 1LL * c[2] * e - 1LL * c[1] * pe + p * c[0];
    };
    auto h = [&](ll p, int e) -> ll {
        return e == 1 ? 0 : 1LL * c[1] * p - 1LL * e * c[0];
    };
    // g(x) = 1, sum_{d|x} h(d) is multiplicative. Compute using trial factors.
    ll sum = 0, psum = 0;
    for (int x = 1; x <= n; x++) {
        int val = 1, q = 1;
        for (int y = x; y > 1;) {
            int p = sp[y], e = 0, pow = 1, partial = 1;
            while (y % p == 0) {
                e++;
                pow *= p;
                y /= p;
                partial = norm((__int128)partial + h(p, e));
            }
            val = norm((__int128)val * F(p, e, pow));
            q = norm(1LL * q * partial);
        }
        sum = norm(sum + val);
        psum = norm(psum + q);
    }
    assert(min25_sum(n, mod, c, F) == sum);
    assert(zhouge_sum(n, mod, c, F) == sum);
    auto one = [&](ll x) { return x % mod - mod; };
    assert(powerful_sum(n, mod, one, h) == psum);
    n = min(n, 320);
    vector<int> f(n + 1), g(n + 1);
    vector<ll> sums(n + 1), values(n + 1);
    for (int j = 1; j <= n; j++)
        f[j] = sample(), g[j] = sample();
    auto conv = dirichlet_convolution(f, g, mod);
    for (int j = 1; j <= n; j++) {
        __int128 ans = 0;
        for (int d = 1; d <= j; d++)
            if (j % d == 0)
                ans += (__int128)f[d] * g[j / d], sums[j] += f[d];
        values[j] = f[j];
        assert(conv[j] == norm(ans));
    }
    assert(mobius_invert(sums) == values);
}
for (int n : {999983, 1'000'000, 10'000'000, 50'000'000, 100'000'000}) {
    int mod = INT_MAX;
    auto totient = [](ll p, int, ll pe) { return pe - pe / p; };
    assert(min25_sum(n, mod, {-1, 1, 0}, totient) == ds2.phi(n) % mod);
    assert(zhouge_sum(n, mod, {-1, 1, 0}, totient) == ds2.phi(n) % mod);
}

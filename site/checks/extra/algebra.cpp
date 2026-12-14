// lgv matrix-pow linear-basis gauss simplex determinant characteristic-poly numerical-integration
using I = __int128;
auto rv = [&]() {
    return (rng() & 1) ? ll(pick(-35, 35))
                       : ((rng() & 1) ? LLONG_MIN : LLONG_MAX);
};
for (int it = 0; it < 550; it++) {
    int n = pick(0, 6);
    int primes[] = {2, 3, 5, 101, 998244353, INT_MAX};
    int p = primes[it % 6];
    Matrix a(n, vector<ll>(n));
    for (auto &row : a)
        for (auto &z : row)
            z = rv();
    auto mod = [&](I z) -> ll { return (z % p + p) % p; };
    vector<int> perm(n);
    iota(perm.begin(), perm.end(), 0);
    vector<int> cp(n + 1);
    do {
        vector<ll> term(n + 1);
        term[0] = 1;
        int sign = 1;
        for (int i = 0; i < n; i++) {
            for (int j = 0; j < i; j++)
                if (perm[j] > perm[i])
                    sign = -sign;
            for (int j = i + 1; j >= 0; j--)
                term[j] = mod((j > 0 && perm[i] == i ? term[j - 1] : 0) -
                              I(a[i][perm[i]]) * term[j]);
        }
        for (int j = 0; j <= n; j++)
            cp[j] = mod(cp[j] + I(sign) * term[j]);
    } while (next_permutation(perm.begin(), perm.end()));
    assert(cp == characteristic_polynomial(a, p));
    int det = mod((n & 1) ? -I(cp[0]) : cp[0]);
    assert(det == determinant_mod(a, p) && det == lgv_count(a, p));
    ll m = it % 2 == 0 ? LLONG_MAX : it % 5 == 0 ? 1 : p;
    auto norm = [&](I z) -> ll { return (z % m + m) % m; };
    Matrix pow(n, vector<ll>(n));
    for (int j = 0; j < n; j++)
        pow[j][j] = 1 % m;
    for (int k = 0; k < 8; k++) {
        assert(mat_pow(a, k, m) == pow);
        Matrix y(n, vector<ll>(n));
        for (int i = 0; i < n; i++)
            for (int j = 0; j < n; j++)
                for (int l = 0; l < n; l++)
                    y[i][j] = norm(I(y[i][j]) + I(pow[i][l]) * norm(a[l][j]));
        pow.swap(y);
    }
}
for (int it = 0; it < 700; it++) {
    int n = pick(1, 12);
    vector<vector<ld>> a(n, vector<ld>(n));
    vector<ld> x(n), b(n);
    for (auto &v : x)
        v = pick(-13, 13);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++) {
            a[i][j] = i == j ? n * 15 : pick(-10, 10);
            b[i] += a[i][j] * x[j];
        }
    swap(a[0], a.back());
    swap(b[0], b.back());
    auto y = gauss(a, b);
    assert(y.size() == x.size());
    for (int i = 0; i < n; i++)
        assert(abs(x[i] - y[i]) < 1e-8L);
    if (n > 1) {
        a[0] = a[1];
        b[0] = b[1];
        assert(gauss(a, b).empty());
        b[0]++;
        assert(gauss(a, b).empty());
    }
    LinearBasis basis;
    vector<ll> vals{0};
    for (int j = 0; j < n; j++) {
        ll z = pick(0, 64);
        if (j % 3 == 1)
            z |= 1LL << 62;
        bool have = find(vals.begin(), vals.end(), z) != vals.end();
        assert(basis.insert(z) != have);
        if (!have)
            for (int k = int(vals.size()) - 1; k >= 0; k--)
                vals.push_back(z ^ vals[k]);
        assert(basis.max_xor() == *max_element(vals.begin(), vals.end()));
    }
}
// x+y+z = 5 with a redundant lower bound. Phase I has a tie, then phase II
// must move the remaining two units to the most valuable variable.
auto tied = linear_program({{-1, -1, -1}, {1, 1, 1}, {-2, -2, -2},
                            {-1, 0, 0}, {0, -1, 0}, {0, 0, -1}},
                           {-5, 5, -10, -1, -1, -1}, {1, 2, 3});
assert(tied.status == LinearProgramResult::optimal && abs(tied.value - 12) < 1e-9L);
assert(tied.x.size() == 3 && abs(tied.x[0] - 1) < 1e-9L &&
       abs(tied.x[1] - 1) < 1e-9L && abs(tied.x[2] - 3) < 1e-9L);
for (int it = 0; it < 8500; it++) {
    using R = LinearProgramResult;
    vector<vector<ld>> a = {{-1, 0}, {0, -1}};
    vector<ld> b = {0, 0};
    vector<ld> c = {ld(pick(-6, 6)), ld(pick(-6, 6))};
    for (int m = pick(0, 9); m > 0; m--) {
        a.push_back({ld(pick(-6, 6)), ld(pick(-6, 6))});
        b.push_back(pick(-18, 18));
    }
    auto got = linear_program(vector<vector<ld>>(a.begin() + 2, a.end()),
                              vector<ld>(b.begin() + 2, b.end()), c);
    int n = a.size();
    ld best = -1e10L;
    auto contains = [&](ld x, ld y, bool ray) {
        for (int j = 0; j < n; j++)
            if (a[j][0] * x + a[j][1] * y > (ray ? 0 : b[j]) + 1e-9L)
                return false;
        return true;
    };
    bool ray = false;
    for (int i = 0; i < n; i++) {
        for (int sign : {-1, 1}) {
            ld dx = sign * a[i][1], dy = -sign * a[i][0];
            if (contains(dx, dy, true) && c[0] * dx + c[1] * dy > 0)
                ray = true;
        }
        for (int j = 0; j < i; j++) {
            ld d = a[i][0] * a[j][1] - a[i][1] * a[j][0];
            if (!d)
                continue;
            ld x = (b[i] * a[j][1] - b[j] * a[i][1]) / d,
               y = (a[i][0] * b[j] - a[j][0] * b[i]) / d;
            if (contains(x, y, false))
                best = max(best, c[0] * x + c[1] * y);
        }
    }
    if (best == -1e10L)
        assert(got.status == R::infeasible);
    else if (ray)
        assert(got.status == R::unbounded);
    else {
        assert(got.status == R::optimal && abs(best - got.value) < 1e-8L);
        assert(contains(got.x[0], got.x[1], false) &&
               abs(got.x[0] * c[0] + got.x[1] * c[1] - best) < 1e-8L);
    }
}
for (int deg = 0; deg <= 12; deg++) {
    auto f = [&](ld x) { return powl(x, deg); };
    for (ld r : {-1.L, 0.L, 1.L}) {
        auto val = adaptive_simpson(f, 0, r, 1e-12L);
        assert(abs(val - powl(r, deg + 1) / (deg + 1)) < 1e-9L);
    }
}
ld h = numeric_limits<ld>::max() * .6L;
ld huge = adaptive_simpson([](ld) { return 0.25L; }, -h, h, 1e-10L, 2);
assert(isfinite(huge) && abs(huge / h - .5L) < 1e-12L);

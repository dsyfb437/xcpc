// ntt fft fwt czt poly-inverse poly-log-exp poly-sqrt poly-divmod newton shift comp-rev elementary-functions multipoint-eval symbolic-method lagrange-inversion ogf-egf
using V = vector<int>;
assert(fps_inverse({1}, 0).empty());
assert(fps_log({1}, 0).empty());
assert(fps_exp({}, 0).empty());
assert(fps_log({1}, 1) == V{0});
// The last coefficient of the root is free modulo x^5 and must be padded with zero.
assert(fps_sqrt({0, 0, 4, 12, 9}, 5) == V({0, 2, 3, 0, 0}));
const int M = 998244353;
auto norm = [&](ll x) { return int((x % M + M) % M); };
auto make = [&](int n) {
    V a(n);
    for (int &x : a)
        x = pick(0, M - 1);
    return a;
};
auto mul = [&](const V &a, const V &b, int n) {
    V c(n);
    for (int i = 0; i < min(n, int(a.size())); i++)
        for (int j = 0; j < min(n - i, int(b.size())); j++)
            c[i + j] = (c[i + j] + 1LL * a[i] * b[j]) % M;
    return c;
};
auto slow_pow = [&](V a, ull k, int n) {
    V c(n);
    if (n)
        c[0] = 1;
    for (; k; k >>= 1, a = mul(a, a, n))
        if (k & 1)
            c = mul(c, a, n);
    return c;
};
auto eval = [&](const V &a, ll x) {
    ll c = 0;
    for (int i = int(a.size()) - 1; i >= 0; i--)
        c = (c * x + a[i]) % M;
    return int(c);
};
auto trim = [](V a) {
    while (!a.empty() && !a.back())
        a.pop_back();
    return a;
};
for (int it = 0; it < 235; it++) {
    int n = it < 40 ? it : pick(0, 35);
    V a = make(pick(0, 39)), b = make(pick(0, 32));
    int k = a.empty() || b.empty() ? 0 : int(a.size() + b.size()) - 1;
    assert(ntt_multiply(a, b) == mul(a, b, k));
    vector<ll> x(a.size()), y(b.size()), ans(k);
    for (auto &v : x)
        v = pick(-100000, 100000);
    for (auto &v : y)
        v = pick(-100000, 100000);
    for (int i = 0; i < int(x.size()); i++)
        for (int j = 0; j < int(y.size()); j++)
            ans[i + j] += x[i] * y[j];
    assert(fft_multiply(x, y) == ans);
    V w = make(n);
    if (n && it % 2)
        w[0] = w.back();
    auto vals = multipoint_eval(a, w);
    assert(vals.size() == w.size());
    for (int i = 0; i < n; i++)
        assert(vals[i] == eval(a, w[i]));
    for (int q : {0, 1, M - 1, pick(2, M - 2)}) {
        int z = it % 4 == 0 ? 0 : pick(1, M - 1);
        auto got = chirp_z(a, z, q, n);
        assert(int(got.size()) == n);
        for (int j = 0; j < n; j++) {
            assert(got[j] == eval(a, z));
            z = 1LL * z * q % M;
        }
    }
    int c = pick(0, M - 1);
    auto shifted = polynomial_shift(a, c);
    assert(shifted.size() == a.size());
    for (int i = 0; i < int(a.size()); i++)
        assert(eval(shifted, i) == eval(a, norm(c + i)));
    if (b.empty())
        b = {1};
    b.back() = pick(1, M - 1);
    if (it % 3 == 1)
        b.push_back(0);
    auto qr = poly_divmod(a, b);
    auto q = qr.first, r = qr.second;
    V back = mul(b, q, max(a.size(), b.size() + q.size()));
    for (int i = 0; i < (int)r.size(); i++)
        back[i] = norm(back[i] + r[i]);
    assert(trim(back) == trim(a) && r.size() < trim(b).size() && trim(q) == q &&
           trim(r) == r);
    V one(n);
    if (n)
        one[0] = 1;
    V f = make(max(1, pick(1, n + 1)));
    f[0] = 1;
    auto inverse = fps_inverse(f, n);
    assert(inverse.size() == one.size() && mul(f, inverse, n) == one);
    auto log = fps_log(f, n);
    assert(int(log.size()) == n);
    auto exp = fps_exp(log, n);
    f.resize(n);
    assert(exp == f);
    V t = make(n);
    if (n)
        t[0] = 0;
    auto sc = fps_sin_cos(t, n);
    assert(sc.first.size() == t.size() && sc.second.size() == t.size());
    auto s2 = mul(sc.first, sc.first, n), c2 = mul(sc.second, sc.second, n);
    for (int i = 0; i < n; i++) {
        assert(norm(s2[i] + c2[i]) == one[i]);
        ll ds = 0, dc = 0;
        for (int j = 1; j <= i; j++) {
            ds = (ds + 1LL * j * t[j] % M * sc.second[i - j]) % M;
            dc = (dc - 1LL * j * t[j] % M * sc.first[i - j]) % M;
        }
        assert(norm(1LL * i * sc.first[i]) == norm(ds) &&
               norm(1LL * i * sc.second[i]) == norm(dc));
    }
    V h = make(n);
    int lead = pick(0, n);
    fill(h.begin(), h.begin() + lead, 0);
    auto sq = mul(h, h, n);
    auto root = fps_sqrt(sq, n);
    assert(root && root->size() == sq.size() && mul(*root, *root, n) == sq);
    if (n) {
        int d = pick(0, n - 1);
        V impossible(n);
        impossible[d] = (d & 1) ? 1 : 3;
        assert(!fps_sqrt(impossible, n));
    }
    if (it % 3 == 0)
        h = f;
    ull e = it % 17 == 0 ? ULLONG_MAX : pick(0, 8);
    assert(fps_power(h, e, n) == slow_pow(h, e, n));
    V seq(n), bag(n);
    if (n)
        seq[0] = bag[0] = 1;
    for (int i = 1; i < n; i++)
        t[i] = pick(0, 4);
    for (int i = 1; i < n; i++)
        for (int j = 1; j <= i; j++)
            seq[i] = norm(seq[i] + 1LL * t[j] * seq[i - j]);
    for (int j = 1; j < n; j++)
        for (int cnt = t[j]; cnt > 0; cnt--)
            for (int i = j; i < n; i++)
                bag[i] = norm(bag[i] + bag[i - j]);
    assert(sequence_ogf(t, n) == seq && multiset_ogf(t, n) == bag);
    auto num = binomial_convolution(a, b);
    vector<int> row{1};
    for (int i = 0; i < int(num.size()); i++) {
        ll res = 0;
        for (int j = 0; j <= i; j++)
            if (j < int(a.size()) && i - j < int(b.size()))
                res = (res + 1LL * a[j] * b[i - j] % M * row[j]) % M;
        assert(num[i] == res);
        row.push_back(0);
        for (int j = i + 1; j > 0; j--)
            row[j] = norm(row[j] + row[j - 1]);
    }
    if (n >= 2) {
        t[1] = pick(1, M - 1);
        auto rev = fps_revert(t, n);
        assert(rev.size() == t.size());
        V id(n);
        id[1] = 1;
        assert(fps_compose(t, rev, n) == id && fps_compose(rev, t, n) == id);
        int j = pick(0, n - 1);
        assert(rev[j] == inverse_composition_coefficient(t, j));
        V ref(n);
        for (int i = int(a.size()) - 1; i >= 0; i--) {
            ref = mul(ref, t, n);
            ref[0] = norm(ref[0] + a[i]);
        }
        assert(fps_compose(a, t, n) == ref);
    }
    auto newton = fps_newton(1, n, [&](V y, int len) {
        auto prod = mul(y, f, len);
        prod[0] = norm(prod[0] - 1);
        return make_pair(prod, f);
    });
    assert(newton.size() == one.size() && mul(f, newton, n) == one);
    int cnt = 1 << pick(0, 6);
    auto u = make(cnt), v = make(cnt);
    for (auto op : {FwtOp::or_op, FwtOp::xor_op, FwtOp::and_op}) {
        V ref(cnt);
        for (int i = 0; i < cnt; i++)
            for (int j = 0; j < cnt; j++) {
                int at = op == FwtOp::or_op    ? (i | j)
                         : op == FwtOp::xor_op ? (i ^ j)
                                               : (i & j);
                ref[at] = norm(ref[at] + 1LL * u[i] * v[j]);
            }
        assert(bitwise_convolution(u, v, op) == ref);
    }
}

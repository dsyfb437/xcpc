// point rotating-calipers block-decomposition block-list block-array wblt
using I = __int128;
const ll M = 1000000000000;
for (int it = 0; it < 8000; it++) {
    auto sample = [&]() { return pick(-1000000, 1000000) * 1000000LL; };
    Point x{sample(), sample()}, y{sample(), sample()}, z{sample(), sample()};
    ll q = pick(-7, 7);
    assert((x + y) - y == x);
    assert((x * q).x == x.x * q && (x * q).y == x.y * q);
    assert(x * y == I(x.x) * y.x + I(x.y) * y.y);
    assert((x ^ y) == I(x.x) * y.y - I(x.y) * y.x);
    assert(x.norm2() == x * x);
    assert((x < y) == (tie(x.x, x.y) < tie(y.x, y.y)));
    assert(x.turn(y, z) == (x ^ y) + (y ^ z) + (z ^ x));
}
auto diameter = [&](vector<pair<ll, ll>> p) {
    I ans = 0;
    for (auto [x, y] : p)
        for (auto [u, v] : p)
            ans = max(ans, I(x - u) * (x - u) + I(y - v) * (y - v));
    for (int i = 0; i < 3; i++) {
        assert(convex_diameter2(p) == ans);
        if (!p.empty())
            rotate(p.begin(), p.begin() + pick(0, (int)p.size() - 1), p.end());
    }
};
diameter({{-M, -M}, {M, -M}, {M, M}, {-M, M}});
for (int n = 0; n <= 55; n++) {
    vector<pair<ll, ll>> p;
    for (int i = 0; i < n; i++)
        p.emplace_back(i * 1000000LL, 1LL * i * i * 100000);
    diameter(p);
}
for (int n = 0; n < 130; n++) {
    vector<ll> a(n);
    for (ll &v : a)
        v = pick(-100, 100);
    RangeAddBlocks t(a);
    SortedBlocks h(a);
    for (int rep = 0; rep < 580; rep++) {
        int l = pick(0, n), r = pick(l, n);
        if (rep % 50 == 0) {
            l = 0;
            r = n;
        }
        if (rep % 3 == 0) {
            ll d = pick(-100000, 100000) * 100000000LL;
            t.add(l, r, d);
            h.add(l, r, d);
            for (int i = l; i < r; i++)
                a[i] += d;
        } else {
            ll x = rep % 5 == 0   ? LLONG_MIN
                   : rep % 5 == 1 ? LLONG_MAX
                   : l < r        ? a[pick(l, r - 1)]
                                  : 0;
            I s = 0;
            int cnt = 0;
            for (int i = l; i < r; i++)
                s += a[i], cnt += a[i] <= x;
            assert(t.sum(l, r) == s && h.count_le(l, r, x) == cnt);
        }
    }
}
{
    RangeAddBlocks h(vector<ll>(48, LLONG_MAX));
    h.add(0, 48, LLONG_MAX);
    assert(h.sum(3, 47) == I(88) * LLONG_MAX);
    SortedBlocks s(vector<ll>(48));
    s.add(0, 48, LLONG_MIN);
    assert(s.count_le(2, 46, LLONG_MAX) == 44);
    assert(s.count_le(2, 46, LLONG_MIN) == 44);
}
for (int width : {1, 2, 3, 6, 17, 50}) {
    BlockList<ll> list(width);
    vector<ll> v;
    for (int rep = 0; rep < 6000; rep++) {
        int n = v.size();
        int kind = pick(0, 4);
        if (!n || (kind < 2 && n < 100)) {
            int pos = pick(0, n);
            ll x = pick(-50, 50);
            v.insert(v.begin() + pos, x);
            list.insert(pos, x);
        } else {
            int pos = pick(0, n - 1);
            if (kind == 4) {
                v[pos] ^= rep;
                list.at(pos) ^= rep;
            } else {
                v.erase(v.begin() + pos);
                list.erase(pos);
            }
        }
        assert(list.size() == (int)v.size());
        if (rep % 25 == 0)
            for (int i = 0; i < list.size(); i++)
                assert(list.at(i) == v[i]);
    }
}
{
    WeightBiasedLeftistTree h;
    array<int, 13> roots{};
    array<multiset<ll>, 13> ref;
    for (int i = 0; i < 24000; i++) {
        int l = pick(0, 12), r = pick(0, 12);
        if (i % 5 == 2 && l != r) {
            h.meld(roots[l], roots[r]);
            ref[l].merge(ref[r]);
            assert(!roots[r]);
        } else if ((i & 1) || ref[l].empty()) {
            ll key = i % 13 == 0   ? LLONG_MIN
                     : i % 17 == 0 ? LLONG_MAX
                                   : pick(-200, 200);
            ref[l].insert(key);
            h.push(roots[l], key);
        } else {
            assert(h.top(roots[l]) == *ref[l].begin());
            assert(h.pop(roots[l]) == *ref[l].begin());
            ref[l].erase(ref[l].begin());
        }
        assert(h.nodes[roots[l]].size == (int)ref[l].size());
    }
    for (int i = 0; i < 13; i++) {
        for (ll v : ref[i])
            assert(h.pop(roots[i]) == v);
        assert(roots[i] == 0);
    }
}

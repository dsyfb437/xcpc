// int128 li-chao scanline numerical-integration
// Use decimal strings from Python as a reference across the entire signed range.
int tests;
assert(cin >> tests);
for (int i = 0; i < tests; ++i) {
    string raw, expected;
    assert(cin >> raw >> expected);
    istringstream in(raw);
    i128 v = 42;
    in >> v;
    if (expected == "invalid") {
        assert(in.fail() && v == 42);
        continue;
    }
    assert(in);
    ostringstream out;
    out << v;
    assert(out.str() == expected);
}
ld next = nextafterl(1, 2);
assert(adaptive_simpson([](ld) { return 1.L; }, 1, next) == next - 1);
for (int it = 0; it < 350; ++it) {
    vector<ll> xs{LLONG_MIN, -1000000000000LL, -1, 0, 7, LLONG_MAX};
    LiChao tree(xs);
    vector<optional<i128>> best(xs.size());
    for (int q = 0; q < 40; ++q) {
        int l = pick(0, 6), r = pick(l, 6);
        ll k = xs[pick(0, 5)], b = xs[pick(0, 5)];
        tree.add_segment({k, b}, l, r);
        for (int i = l; i < r; ++i) {
            i128 v = i128(k) * xs[i] + b;
            if (!best[i] || v < *best[i])
                best[i] = v;
        }
        for (int i = 0; i < 6; ++i)
            assert(tree.query(i) == best[i]);
    }
    // The 5 x 5 grid has nonuniform cell areas, including areas larger than LLONG_MAX.
    vector<ll> a{-1000000000000LL, -700000000000LL, -1, 0, 1, 1000000000000LL};
    vector<array<ll, 4>> rects;
    set<pii> cells;
    for (int i = pick(0, 20); i; --i) {
        int l = pick(0, 5), r = pick(l, 5), d = pick(0, 5), u = pick(d, 5);
        rects.push_back({a[l], a[d], a[r], a[u]});
        for (int x = l; x < r; ++x)
            for (int y = d; y < u; ++y)
                cells.emplace(x, y);
    }
    i128 area = 0;
    for (auto [x, y] : cells)
        area += i128(a[x + 1] - a[x]) * (a[y + 1] - a[y]);
    assert(rectangle_union_area(rects) == area);
}

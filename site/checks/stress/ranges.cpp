// discretization dsu fenwick monotonic segment-tree segment-tree-beats affine persistent-segtree mo-algorithm zero-one-bfs time-connectivity
const int n = 250000;
vector<ll> a(n);
iota(a.begin(), a.end(), 1);
{
    auto p = discretize(a);
    for (int i = 0; i < n; i++)
        assert(p[i] == i + 1);
    auto z = window_min(a, 12345);
    for (int i = 0; i < int(z.size()); i++)
        assert(z[i] == i + 1);
    auto left = previous_less(a);
    for (int i = 0; i < n; i++)
        assert(left[i] == i - 1);
    DSU d(n);
    Fenwick f(n);
    for (int i = n; i >= 1; i--) {
        d.unite(i, min(i + 1, n));
        f.add(i, 1);
    }
    assert(d.size(1) == n && d.cnt == 1);
    for (int i = 1; i <= n; i++)
        assert(f.kth(i) == i);
}
{
    SegTree st(n);
    for (int i = 1; i <= n; i++)
        st.add_range(1, i, 1);
    assert(st.query(1, n) == 1LL * n * (n + 1) / 2);
    for (int i = 1; i <= n; i += 7)
        assert(st.query(i, i) == n + 1 - i);
}
{
    SegmentTreeBeats tr(a);
    for (int i = n; i >= 1; i--)
        tr.chmin(0, n, i);
    assert(tr.sum(0, n) == n);
    tr.chmin(1, n, LLONG_MIN);
    assert(tr.sum(0, n) == 1 + (__int128)(n - 1) * LLONG_MIN);
}
{
    vector<ll> v(n + 1, LLONG_MIN);
    AffineSeg seg(v, INT_MAX);
    seg.apply(1, n, 0, LLONG_MAX);
    seg.apply(1, n, -3, 5);
    assert(seg.sum(1, n) == 2LL * n);
}
{
    PersistentSegTree t(n);
    vector<int> roots{0};
    for (int i = 0; i < n; i++)
        roots.push_back(t.add(roots.back(), i, 1));
    for (int j = 0; j < n; j += 3)
        assert(t.kth(roots[n], roots[j], n - j) == n - 1);
}
{
    vector<pii> q;
    for (int i = 0; i < n; i++)
        q.push_back({i / 2, n - (i + 1) / 2});
    auto z = mo_distinct(a, q);
    for (int j = 0; j < n; j++)
        assert(z[j] == n - j);
}
{
    vector<vector<pii>> g(n + 1);
    for (int i = 1; i < n; i++) {
        g[i].emplace_back(i + 1, i % 2);
        g[i + 1].emplace_back(i, 0);
    }
    auto d = zero_one_bfs(g, 1);
    for (int i = 1; i <= n; i++)
        assert(d[i] == i / 2);
}
{
    TimeConnectivity time(n, n);
    for (int j = 1; j < n; j++)
        time.add(j, n, j, j + 1);
    int times = 0;
    time.run([&](int t, const RollbackDSU &d) {
        assert(t == times++ && d.cnt == n - t && d.size(1) == t + 1);
    });
    assert(times == n);
}

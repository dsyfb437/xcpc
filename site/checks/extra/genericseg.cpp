// generic-segtree
for (int n = 1; n <= 40; ++n) {
    vector<ll> a(n + 1);
    GenericSegTree<ll> tr(n);
    tr.build(a);
    for (int j = 0; j < 300; ++j) {
        int i = pick(1, n), l = pick(1, n), r = pick(l, n);
        a[i] = pick(0, 10);
        tr.modify(i, a[i]);
        ll x = pick(0, 100), s = 0;
        int ans = -1;
        for (int k = l; k <= r; ++k) {
            s += a[k];
            if (s >= x && ans == -1) ans = k;
        }
        assert(tr.query(l, r) == s);
        assert(tr.find_first(l, r, [&](ll v) { return v >= x; }) == ans);
    }
}

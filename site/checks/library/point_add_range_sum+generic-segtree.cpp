// generic-segtree
int n, q;
cin >> n >> q;
vector<ll> a(n + 1);
for (int i = 1; i <= n; ++i) cin >> a[i];
GenericSegTree<ll> tr(n);
tr.build(a);
while (q--) {
    int op, l, r;
    cin >> op >> l >> r;
    if (!op) tr.modify(l + 1, a[l + 1] += r);
    else cout << tr.query(l + 1, r) << '\n';
}

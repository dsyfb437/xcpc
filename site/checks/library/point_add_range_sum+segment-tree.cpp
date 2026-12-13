// segment-tree
int n, q;
cin >> n >> q;
vector<ll> a(n + 1);
for (int i = 1; i <= n; i++)
    cin >> a[i];
SegTree t(n);
t.build(a);
while (q--) {
    int op, l, r;
    cin >> op >> l >> r;
    if (!op)
        t.add_range(l + 1, l + 1, r);
    else
        cout << t.query(l + 1, r) << '\n';
}

// dsu
int n, q, op, u, v;
cin >> n >> q;
DSU d(n);
while (q--) {
    cin >> op >> u >> v;
    if (!op)
        d.unite(u + 1, v + 1);
    else
        cout << d.same(u + 1, v + 1) << '\n';
}

// weighted-dsu
int n, q;
cin >> n >> q;
constexpr ll p = 998244353;
WeightedDSU d(n);
while (q--) {
    int op, u, v;
    cin >> op >> u >> v;
    auto z = d.diff(v + 1, u + 1);
    ll ans = z ? (*z % p + p) % p : -1;
    if (op == 1)
        cout << ans << '\n';
    else {
        int x;
        cin >> x;
        cout << (z ? (ans == x) : d.unite(v + 1, u + 1, x)) << '\n';
    }
}

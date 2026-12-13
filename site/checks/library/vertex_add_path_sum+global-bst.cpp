// int128 global-bst
int n, q;
cin >> n >> q;
vector<ll> a(n + 1);
for (int i = 1; i <= n; i++)
    cin >> a[i];
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
    u++;
    v++;
    g[u].push_back(v);
    g[v].push_back(u);
}
GlobalBalancedTree t(g, a);
while (q--) {
    int ty, u;
    ll v;
    cin >> ty >> u >> v;
    u++;
    if (ty)
        cout << t.path_sum(u, (int)v + 1) << '\n';
    else {
        a[u] += v;
        t.set(u, a[u]);
    }
}

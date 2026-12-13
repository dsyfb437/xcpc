// tree-path-sum
int n, q, op, u, v;
cin >> n >> q;
vector<ll> a(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> a[i];
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    cin >> u >> v;
    g[u + 1].push_back(v + 1);
    g[v + 1].push_back(u + 1);
}
TreePath t(g, a);
while (q--) {
    cin >> op >> u >> v;
    if (!op)
        t.add_path(u + 1, u + 1, v);
    else
        cout << t.sum_path(u + 1, v + 1) << '\n';
}

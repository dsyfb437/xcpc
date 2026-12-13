// lca
int n, q, u, v;
cin >> n >> q;
vector<vector<int>> g(n + 1);
for (int i = 2; i <= n; ++i) {
    cin >> u;
    g[++u].push_back(i);
    g[i].push_back(u);
}
LCA t(g);
while (q--) {
    cin >> u >> v;
    cout << t.lca(u + 1, v + 1) - 1 << '\n';
}

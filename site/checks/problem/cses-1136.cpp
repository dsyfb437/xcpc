// tree-difference lca
// Counting Paths  https://cses.fi/problemset/task/1136/
int n, m;
cin >> n >> m;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
TreeDifference diff(g);
LCA lca(g);
while (m--) {
    int u, v;
    cin >> u >> v;
    diff.add_vertices(u, v, lca.lca(u, v), 1);
}
auto ans = diff.collect();
for (int i = 1; i <= n; ++i)
    cout << ans[i] << (i == n ? '\n' : ' ');

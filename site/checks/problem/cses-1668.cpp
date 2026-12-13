// bipartite
// Building Teams  https://cses.fi/problemset/task/1668/
int n, m;
cin >> n >> m;
vector<vector<int>> g(n + 1);
while (m--) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
auto colors = bipartite_color(g);
if (!colors) {
    cout << "IMPOSSIBLE\n";
    return;
}
for (int i = 1; i <= n; ++i)
    cout << 1 + (*colors)[i] << (i == n ? '\n' : ' ');

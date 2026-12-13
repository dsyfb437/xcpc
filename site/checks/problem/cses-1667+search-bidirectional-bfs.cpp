// search-bidirectional-bfs
// Message Route  https://cses.fi/problemset/task/1667/
int n, m;
cin >> n >> m;
vector<vector<int>> g(n);
while (m--) {
    int u, v;
    cin >> u >> v;
    --u;
    --v;
    g[u].push_back(v);
    g[v].push_back(u);
}
auto path = bidirectional_bfs(g, g, 0, n - 1);
if (path.empty()) {
    cout << "IMPOSSIBLE\n";
    return;
}
cout << path.size() << '\n';
for (int u : path)
    cout << u + 1 << ' ';
cout << '\n';

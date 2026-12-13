// search-iterative-deepening
// Message Route  https://cses.fi/problemset/task/1667/
// Exhaustive search on small graphs.
int n, m;
cin >> n >> m;
vector<vector<int>> g(n + 1);
while (m--) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
auto path = iddfs_path(g, 1, n, n - 1);
if (path.empty())
    cout << "IMPOSSIBLE\n";
else {
    cout << path.size() << '\n';
    for (int u : path)
        cout << u << ' ';
    cout << '\n';
}

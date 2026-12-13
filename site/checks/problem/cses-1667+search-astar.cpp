// search-astar
// Message Route  https://cses.fi/problemset/task/1667/
int n, m;
cin >> n >> m;
vector<vector<pair<int, ll>>> g(n);
while (m--) {
    int u, v;
    cin >> u >> v;
    --u;
    --v;
    g[u].emplace_back(v, 1);
    g[v].emplace_back(u, 1);
}
auto p = astar_path(g, 0, n - 1, [&](int u) { return int(u != n - 1); });
auto path = p ? p->second : vector<int>{};
if (path.empty()) {
    cout << "IMPOSSIBLE\n";
    return;
}
cout << path.size() << '\n';
for (int u : path)
    cout << u + 1 << ' ';
cout << '\n';

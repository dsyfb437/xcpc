// topological-sort
// Course Schedule  https://cses.fi/problemset/task/1679/
int n, m;
cin >> n >> m;
vector<vector<int>> g(n + 1);
while (m--) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
}
auto v = topo_sort(g);
if (v.empty()) {
    cout << "IMPOSSIBLE\n";
    return;
}
for (int u : v)
    cout << u << ' ';
cout << '\n';

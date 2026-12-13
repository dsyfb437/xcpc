// dijkstra
int n, m, s, t;
cin >> n >> m >> s >> t;
++s;
++t;
vector<vector<pair<int, ll>>> g(n + 1);
for (int i = 0; i < m; i++) {
    int u, v;
    ll w;
    cin >> u >> v >> w;
    g[u + 1].push_back({v + 1, w});
}
auto d = dijkstra(g, s);
if (d[t] == INF) {
    cout << "-1\n";
    return;
}
vector<int> prev(n + 1, -1), q{s};
prev[s] = s;
for (int i = 0; i < (int)q.size(); i++) {
    int u = q[i];
    for (auto [v, w] : g[u])
        if (prev[v] < 0 && d[v] == d[u] + w) {
            prev[v] = u;
            q.push_back(v);
        }
}
vector<pair<int, int>> path;
for (int v = t; v != s; v = prev[v]) {
    assert(prev[v] >= 1);
    path.emplace_back(prev[v] - 1, v - 1);
}
reverse(path.begin(), path.end());
cout << d[t] << ' ' << path.size() << '\n';
for (auto [u, v] : path)
    cout << u << ' ' << v << '\n';

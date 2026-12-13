// general-weight-matching
// General Weighted Matching  https://judge.yosupo.jp/problem/general_weighted_matching
// Subset DP, tested only on small graphs.
int n, m;
cin >> n >> m;
vector w(n, vector<ll>(n));
while (m--) {
    int u, v;
    ll cost;
    cin >> u >> v >> cost;
    w[u][v] = w[v][u] = cost;
}
auto [value, mate] = weighted_matching(w);
vector<pair<int, int>> edges;
for (int i = 0; i < n; i++)
    if (mate[i] > i)
        edges.emplace_back(i, mate[i]);
cout << edges.size() << ' ' << value << '\n';
for (auto [x, y] : edges)
    cout << x << ' ' << y << '\n';

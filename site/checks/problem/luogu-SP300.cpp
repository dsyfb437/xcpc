// connectivity
// CABLETV  https://www.luogu.com.cn/problem/SP300
int t;
cin >> t;
while (t--) {
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> edges;
    for (int i = 0; i < m; i++) {
        char l, c, r;
        int u, v;
        cin >> l >> u >> c >> v >> r;
        edges.emplace_back(u, v);
    }
    // CABLETV assigns n to complete graphs, including a single vertex.
    cout << (2 * m == n * (n - 1) ? n : graph_connectivity(n, edges).first) << '\n';
}

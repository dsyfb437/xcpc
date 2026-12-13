// planar
// 平面图判定  https://www.luogu.com.cn/problem/P3209
int t;
cin >> t;
while (t--) {
    int n, m;
    cin >> n >> m;
    vector<pair<int, int>> edges;
    while (m--) {
        int u, v;
        cin >> u >> v;
        edges.emplace_back(u - 1, v - 1);
    }
    // The general planarity test does not need the given Hamiltonian cycle.
    vector<int> cycle(n);
    for (int &x : cycle)
        cin >> x;
    cout << (is_planar(n, edges) ? "YES" : "NO") << '\n';
}

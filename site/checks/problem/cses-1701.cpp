// tree-ahu
// Tree Isomorphism II  https://cses.fi/problemset/task/1701/
int t;
cin >> t;
while (t--) {
    int n;
    cin >> n;
    auto read = [&]() {
        vector<vector<int>> g(n + 1);
        for (int i = 1; i < n; ++i) {
            int u, v;
            cin >> u >> v;
            g[u].push_back(v);
            g[v].push_back(u);
        }
        return g;
    };
    auto a = read(), b = read();
    cout << (tree_isomorphic(a, b) ? "YES" : "NO") << '\n';
}

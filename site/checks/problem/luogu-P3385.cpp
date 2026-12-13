// spfa
// 负环  https://www.luogu.com.cn/problem/P3385
int t;
cin >> t;
while (t--) {
    int n, m;
    cin >> n >> m;
    vector<vector<pair<int, ll>>> g(n + 1);
    while (m--) {
        int u, v, w;
        cin >> u >> v >> w;
        g[u].emplace_back(v, w);
        if (w >= 0)
            g[v].emplace_back(u, w);
    }
    cout << (spfa(g, 1).empty() ? "YES" : "NO") << '\n';
}

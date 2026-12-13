// chordal
// 弦图  https://www.luogu.com.cn/problem/P14506
int t;
cin >> t;
while (t--) {
    int n, m;
    cin >> n >> m;
    vector<vector<int>> g(n);
    for (int i = 0, u, v; i < m; ++i) {
        cin >> u >> v;
        --u;
        --v;
        g[u].push_back(v);
        g[v].push_back(u);
    }
    auto order = chordal_order(g);
    if (order.empty()) {
        cout << "No\n";
        continue;
    }
    cout << "Yes\n";
    int omega = 0, alpha = 0;
    vector<bool> removed(n), covered(n);
    for (int u : order) {
        cout << u + 1 << " \n"[u == order.back()];
        int cnt = 1;
        removed[u] = true;
        for (int v : g[u])
            cnt += !removed[v];
        omega = max(omega, cnt);
        if (!covered[u]) {
            ++alpha;
            for (int v : g[u])
                covered[v] = true;
        }
    }
    cout << omega << ' ' << omega << ' ' << alpha << '\n';
}

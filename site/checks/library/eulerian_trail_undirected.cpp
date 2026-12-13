// euler-trail
int T;
cin >> T;
while (T--) {
    int n, m, u, v;
    cin >> n >> m;
    vector<vector<pii>> g(n + 1);
    for (int i = 0; i < m; i++) {
        cin >> u >> v;
        u++;
        v++;
        g[u].emplace_back(v, i);
        g[v].emplace_back(u, i);
    }
    auto ans = euler_trail_undirected(g, m);
    if (!ans.ok) {
        cout << "No\n";
        continue;
    }
    cout << "Yes\n";
    for (int x : ans.vs)
        cout << x - 1 << " ";
    cout << '\n';
    for (int x : ans.es)
        cout << x << " ";
    cout << '\n';
}

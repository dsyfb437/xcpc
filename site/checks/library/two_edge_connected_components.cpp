// bridges dsu
int n, m;
cin >> n >> m;
vector<vector<pii>> g(n + 1);
vector<pii> e(m);
for (int i = 0; i < m; i++) {
    auto &[u, v] = e[i];
    cin >> u >> v;
    u++;
    v++;
    g[u].emplace_back(v, i);
    g[v].emplace_back(u, i);
}
Bridges b(g, m);
DSU d(n);
for (int i = 0; i < m; i++)
    if (!b.bridge[i])
        d.unite(e[i].first, e[i].second);
vector<vector<int>> blocks(n + 1);
for (int i = 1; i <= n; i++)
    blocks[d.find(i)].push_back(i - 1);
cout << d.cnt << '\n';
for (auto &q : blocks)
    if (!q.empty()) {
        cout << q.size();
        for (int i : q)
            cout << ' ' << i;
        cout << '\n';
    }

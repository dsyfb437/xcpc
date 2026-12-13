// coloring
int n, m;
cin >> n >> m;
vector<vector<int>> g(n);
while (m--) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
cout << minimum_coloring(g).first << '\n';

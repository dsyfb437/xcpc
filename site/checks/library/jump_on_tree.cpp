// lca
int n, q;
cin >> n >> q;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
    u++;
    v++;
    g[u].push_back(v);
    g[v].push_back(u);
}
LCA a(g);
while (q--) {
    int s, t, k;
    cin >> s >> t >> k;
    s++;
    t++;
    int top = a.lca(s, t), len = a.dist(s, t);
    if (k > len) {
        cout << -1 << '\n';
        continue;
    }
    if (k > a.dep[s] - a.dep[top])
        s = t, k = len - k;
    for (int j = 0; k; j++, k >>= 1)
        if (k & 1)
            s = a.up[j][s];
    cout << s - 1 << '\n';
}

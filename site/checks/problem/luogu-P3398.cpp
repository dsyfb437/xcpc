// path-intersection
// 仓鼠找 sugar  https://www.luogu.com.cn/problem/P3398
int n, q;
cin >> n >> q;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
LCA lca(g);
while (q--) {
    int a, b, c, d;
    cin >> a >> b >> c >> d;
    cout << (get<0>(path_intersection(lca, a, b, c, d)) >= 0 ? 'Y' : 'N')
         << '\n';
}

// dynamic-tree-divide
// Xenia and Tree  https://www.luogu.com.cn/problem/CF342E
int n, m;
cin >> n >> m;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; i++) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
NearestMarked t(g);
t.set_marked(1, true);
while (m--) {
    int op, u;
    cin >> op >> u;
    if (op == 1)
        t.set_marked(u, true);
    else
        cout << t.nearest(u) << '\n';
}

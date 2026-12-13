// tree-decomposition
// 王室联邦  https://www.luogu.com.cn/problem/P2325
int n, b;
cin >> n >> b;
vector<vector<int>> g(n + 1);
for (int i = 1, u, v; i < n; ++i) {
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
auto [id, cap] = tree_blocks(g, b);
cout << cap.size() - 1 << '\n';
for (int i = 1; i <= n; ++i)
    cout << id[i] << " \n"[i == n];
for (size_t i = 1; i < cap.size(); ++i)
    cout << cap[i] << " \n"[i + 1 == cap.size()];

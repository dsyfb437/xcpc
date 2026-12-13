// steiner-tree
// 最小斯坦纳树  https://www.luogu.com.cn/problem/P6192
int n, m, k;
cin >> n >> m >> k;
vector<vector<pair<int, ll>>> g(n);
while (m--) {
    int u, v, w;
    cin >> u >> v >> w;
    g[u - 1].emplace_back(v - 1, w);
    g[v - 1].emplace_back(u - 1, w);
}
vector<int> terminals(k);
for (int &x : terminals) {
    cin >> x;
    --x;
}
cout << steiner_tree(g, terminals) << '\n';

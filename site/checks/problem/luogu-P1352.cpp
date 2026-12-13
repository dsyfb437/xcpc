// tree-dp int128
// 没有上司的舞会  https://www.luogu.com.cn/problem/P1352
int n;
cin >> n;
vector<ll> w(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> w[i];
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
cout << tree_independent_set(g, w, 1) << '\n';

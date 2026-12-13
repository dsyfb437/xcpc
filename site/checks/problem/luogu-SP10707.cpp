// mo-on-tree
// COT2 - Count on a tree II  https://www.luogu.com.cn/problem/SP10707
int n, m;
cin >> n >> m;
vector<ll> a(n);
for (auto &v : a)
    cin >> v;
vector<vector<int>> g(n);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u - 1].push_back(v - 1);
    g[v - 1].push_back(u - 1);
}
vector<pii> paths(m);
for (auto &[u, v] : paths) {
    cin >> u >> v;
    --u;
    --v;
}
for (int ans : mo_tree_path_distinct(g, a, paths))
    cout << ans << '\n';

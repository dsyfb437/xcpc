// reroot
// Tree Distances II  https://cses.fi/problemset/task/1133/
int n;
cin >> n;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
auto ans = tree_dist_sums(g);
for (int i = 1; i <= n; ++i)
    cout << ans[i] << (i == n ? '\n' : ' ');

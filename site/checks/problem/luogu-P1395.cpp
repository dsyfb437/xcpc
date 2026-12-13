// tree-centroid reroot
// 会议  https://www.luogu.com.cn/problem/P1395
int n;
cin >> n;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
auto nodes = tree_centroids(g);
int u = *min_element(nodes.begin(), nodes.end());
cout << u << ' ' << tree_dist_sums(g)[u] << '\n';

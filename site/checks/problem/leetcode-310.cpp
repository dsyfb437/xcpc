// tree-center
// Minimum Height Trees  https://leetcode.com/problems/minimum-height-trees/
int n;
cin >> n;
vector<vector<int>> g(n + 1);
for (int i = 1, u, v; i < n; ++i) {
    cin >> u >> v;
    ++u;
    ++v;
    g[u].push_back(v);
    g[v].push_back(u);
}
for (int c : tree_centers(g))
    cout << c - 1 << ' ';
cout << '\n';

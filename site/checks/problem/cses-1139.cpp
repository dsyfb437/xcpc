// dsu-on-tree
// Distinct Colors  https://cses.fi/problemset/task/1139/
int n;
cin >> n;
vector<int> color(n + 1), ans(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> color[i];
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
map<int, int> freq;
auto add = [&](int u, int delta) {
    int c = color[u];
    freq[c] += delta;
    if (!freq[c])
        freq.erase(c);
};
DSUOnTree(g).solve(1, add, [&](int u) { ans[u] = freq.size(); });
for (int i = 1; i <= n; ++i)
    cout << ans[i] << (i == n ? '\n' : ' ');

// min-cut-tree
// 最小割树  https://www.luogu.com.cn/problem/P4897
int n, m;
cin >> n >> m;
vector<tuple<int, int, ll>> edges(m);
for (auto &[u, v, w] : edges)
    cin >> u >> v >> w;
vector<vector<pair<int, ll>>> g(n + 1);
for (auto [u, v, w] : gomory_hu(n + 1, edges)) {
    g[u].emplace_back(v, w);
    g[v].emplace_back(u, w);
}
vector<vector<ll>> cut(n + 1, vector<ll>(n + 1, LLONG_MAX));
for (int s = 0; s <= n; ++s) {
    auto dfs = [&](auto &&self, int u, int p) -> void {
        for (auto [v, w] : g[u])
            if (v != p) {
                cut[s][v] = min(cut[s][u], w);
                self(self, v, u);
            }
    };
    dfs(dfs, s, -1);
}
int q;
cin >> q;
while (q--) {
    int u, v;
    cin >> u >> v;
    cout << cut[u][v] << '\n';
}

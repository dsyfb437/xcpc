// block-cut-tree
// BLO-Blockade  https://www.luogu.com.cn/problem/P3469
int n, m;
cin >> n >> m;
vector<pair<int, int>> edges;
while (m--) {
    int x, y;
    cin >> x >> y;
    edges.emplace_back(x - 1, y - 1);
}
auto g = block_cut_tree(n, edges);
vector<int> order{0}, par(g.size(), -1), sz(g.size());
for (size_t i = 0; i < order.size(); i++) {
    int u = order[i];
    for (int v : g[u])
        if (v != par[u]) {
            par[v] = u;
            order.push_back(v);
        }
}
for (auto it = order.rbegin(); it != order.rend(); ++it) {
    int u = *it;
    sz[u] += u < n;
    if (par[u] != -1)
        sz[par[u]] += sz[u];
}
for (int u = 0; u < n; ++u) {
    ll ans = 1LL * n * (n - 1);
    for (int v : g[u]) {
        int part = v == par[u] ? n - sz[u] : sz[v];
        ans -= 1LL * part * (part - 1);
    }
    cout << ans << '\n';
}

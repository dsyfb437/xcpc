// auxiliary-tree lca
// 大工程  https://www.luogu.com.cn/problem/P4103
int n;
cin >> n;
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
LCA tree(g);
vector<int> tin(n + 1), st{1};
int timer = 0;
while (!st.empty()) {
    int u = st.back();
    st.pop_back();
    tin[u] = ++timer;
    for (int v : g[u])
        if (!tin[v])
            st.push_back(v);
}
vector<int> cnt(n + 1), lo(n + 1), hi(n + 1);
int q;
cin >> q;
while (q--) {
    int k;
    cin >> k;
    vector<int> keys(k);
    for (int &v : keys)
        cin >> v;
    auto [root, edges] =
        virtual_tree(keys, tin, [&](int x, int y) { return tree.lca(x, y); });
    cnt[root] = 0;
    for (auto [u, v] : edges)
        cnt[v] = 0;
    for (int v : keys) {
        cnt[v] = 1;
        lo[v] = hi[v] = 0;
    }
    ll sum = 0;
    int best = INT_MAX, worst = 0;
    reverse(edges.begin(), edges.end());
    for (auto [u, v] : edges) {
        int w = tree.dep[v] - tree.dep[u];
        sum += 1LL * w * cnt[v] * (k - cnt[v]);
        if (cnt[u]) {
            best = min(best, lo[u] + w + lo[v]);
            worst = max(worst, hi[u] + w + hi[v]);
            lo[u] = min(lo[u], lo[v] + w);
            hi[u] = max(hi[u], hi[v] + w);
        } else {
            lo[u] = lo[v] + w;
            hi[u] = hi[v] + w;
        }
        cnt[u] += cnt[v];
    }
    cout << sum << ' ' << best << ' ' << worst << '\n';
}

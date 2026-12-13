// centroid-decomposition
// Tree  https://www.luogu.com.cn/problem/P4178
int n, k;
cin >> n;
vector<vector<int>> g(n + 1);
vector<vector<pii>> edges(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v, w;
    cin >> u >> v >> w;
    g[u].push_back(v);
    g[v].push_back(u);
    edges[u].emplace_back(v, w);
    edges[v].emplace_back(u, w);
}
cin >> k;
auto pairs = [&](vector<int> &d) {
    sort(d.begin(), d.end());
    ll total = 0;
    for (int i = 0, j = (int)d.size() - 1; i < j; ++i) {
        while (i < j && d[i] + d[j] > k)
            --j;
        total += j - i;
    }
    return total;
};
CentroidDecomposition cd(g);
ll ans = 0;
cd.build(1, [&](int c) {
    vector<int> all{0};
    for (auto [v, w] : edges[c])
        if (!cd.dead[v]) {
            vector<int> part;
            vector<tuple<int, int, int>> todo{{v, c, w}};
            while (!todo.empty()) {
                auto [u, p, d] = todo.back();
                todo.pop_back();
                if (d > k)
                    continue;
                part.push_back(d);
                for (auto [x, y] : edges[u])
                    if (x != p && !cd.dead[x])
                        todo.emplace_back(x, u, d + y);
            }
            ans -= pairs(part);
            all.insert(all.end(), part.begin(), part.end());
        }
    ans += pairs(all);
});
cout << ans << '\n';

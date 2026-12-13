// kth-shortest
// Flight Routes  https://cses.fi/problemset/task/1196/
int n, m, k;
cin >> n >> m >> k;
vector<vector<pair<int, ll>>> g(n + 1);
while (m--) {
    int u, v, w;
    cin >> u >> v >> w;
    g[u].emplace_back(v, w);
}
for (int i = 1; i <= k; ++i)
    cout << kth_shortest(g, 1, n, i) << (i == k ? '\n' : ' ');

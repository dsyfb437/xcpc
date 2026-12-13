// min-cycle
// 无向图的最小环问题  https://www.luogu.com.cn/problem/P6175
int n, m;
cin >> n >> m;
vector g(n, vector<ll>(n, MIN_CYCLE_INF));
while (m--) {
    int u, v;
    ll w;
    cin >> u >> v >> w;
    --u;
    --v;
    g[u][v] = g[v][u] = min(g[u][v], w);
}
ll ans = minimum_cycle(g);
if (ans < 0)
    cout << "No solution.\n";
else
    cout << ans << '\n';

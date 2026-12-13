// floyd
// Shortest Routes II  https://cses.fi/problemset/task/1672/
int n, m, q;
cin >> n >> m >> q;
vector d(n, vector<ll>(n, FLOYD_INF));
for (int u = 0; u < n; ++u)
    d[u][u] = 0;
while (m--) {
    int u, v;
    ll w;
    cin >> u >> v >> w;
    --u;
    --v;
    d[u][v] = d[v][u] = min(d[u][v], w);
}
floyd(d);
while (q--) {
    int u, v;
    cin >> u >> v;
    ll ans = d[u - 1][v - 1];
    cout << (ans == FLOYD_INF ? -1 : ans) << '\n';
}

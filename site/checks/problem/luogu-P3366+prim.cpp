// prim
// 最小生成树  https://www.luogu.com.cn/problem/P3366
int n, m;
cin >> n >> m;
vector w(n, vector<ll>(n, PRIM_INF));
while (m--) {
    int u, v;
    ll c;
    cin >> u >> v >> c;
    --u;
    --v;
    w[u][v] = w[v][u] = min(w[u][v], c);
}
auto cost = prim(w);
if (cost)
    cout << *cost << '\n';
else
    cout << "orz\n";

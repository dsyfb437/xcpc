// mcmf
// 最小费用最大流  https://www.luogu.com.cn/problem/P3381
int n, m, s, t;
cin >> n >> m >> s >> t;
MCMF g(n);
while (m--) {
    int u, v;
    ll cap, cost;
    cin >> u >> v >> cap >> cost;
    g.add_edge(u, v, cap, cost);
}
auto [amount, cost] = g.flow(s, t);
cout << amount << ' ' << cost << '\n';

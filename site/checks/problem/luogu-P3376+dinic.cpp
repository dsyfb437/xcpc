// dinic
// 网络最大流  https://www.luogu.com.cn/problem/P3376
int n, m, s, t;
cin >> n >> m >> s >> t;
Dinic g(n);
while (m--) {
    int u, v;
    ll c;
    cin >> u >> v >> c;
    g.add_edge(u, v, c);
}
cout << g.max_flow(s, t) << '\n';

// kruskal
// 最小生成树  https://www.luogu.com.cn/problem/P3366
int n, m;
cin >> n >> m;
vector<Edge> e(m);
for (int i = 0; i < m; ++i) {
    auto &[u, v, id, w] = e[i];
    cin >> u >> v >> w;
    id = i;
}
auto [c, chosen] = kruskal(n, e);
if (int(chosen.size()) != n - 1)
    cout << "orz\n";
else
    cout << c << '\n';

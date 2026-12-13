// directed-mst
// Minimum-Cost Arborescence  https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=GRL_2_B
int n, m, r;
cin >> n >> m >> r;
vector<tuple<int, int, ll>> edges(m);
for (auto &[u, v, w] : edges)
    cin >> u >> v >> w;
cout << directed_mst(n, r, edges).value() << '\n';

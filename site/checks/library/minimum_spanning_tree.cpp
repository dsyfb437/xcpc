// kruskal
int n, m, u, v;
ll x;
cin >> n >> m;
vector<Edge> es;
for (int i = 0; i < m; ++i) {
    cin >> u >> v >> x;
    es.push_back({u + 1, v + 1, i, x});
}
auto [cost, ids] = kruskal(n, es);
cout << cost << '\n';
for (int i : ids)
    cout << i << ' ';
cout << '\n';

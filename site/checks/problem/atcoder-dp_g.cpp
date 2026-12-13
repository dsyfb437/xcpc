// dag-dp
// Longest Path  https://atcoder.jp/contests/dp/tasks/dp_g
int n, m;
cin >> n >> m;
vector<vector<pair<int, ll>>> g(n + 1);
for (int i = 1; i <= n; ++i)
    g[0].emplace_back(i, 0);
while (m--) {
    int u, v;
    cin >> u >> v;
    g[u].emplace_back(v, 1);
}
auto d = dag_longest_paths(g, 0).value();
cout << (ll)max_element(d.begin(), d.end())->value() << '\n';

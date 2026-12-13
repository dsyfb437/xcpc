// scc
int n, m, u, v;
cin >> n >> m;
vector<vector<int>> g(n + 1);
while (m--) {
    cin >> u >> v;
    g[u + 1].push_back(v + 1);
}
TarjanSCC t(g);
vector<vector<int>> comp(t.cnt);
for (int i = 1; i <= n; ++i)
    comp[t.cnt - 1 - t.comp[i]].push_back(i - 1);
cout << t.cnt << '\n';
for (auto &a : comp) {
    cout << a.size();
    for (int i : a)
        cout << ' ' << i;
    cout << '\n';
}

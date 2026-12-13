// max-clique
int n, m;
cin >> n >> m;
vector<vector<int>> a(n, vector<int>(n, 1));
for (int i = 0; i < n; i++)
    a[i][i] = 0;
while (m--) {
    int u, v;
    cin >> u >> v;
    a[u][v] = a[v][u] = 0;
}
auto z = maximum_clique(a);
cout << z.size() << '\n';
for (int i = 0; i < (int)z.size(); i++)
    cout << z[i] << (i + 1 == (int)z.size() ? '\n' : ' ');

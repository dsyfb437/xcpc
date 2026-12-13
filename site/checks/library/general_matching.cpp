// blossom
int n, m;
cin >> n >> m;
vector<pair<int, int>> e(m);
for (auto &[x, y] : e)
    cin >> x >> y;

vector<vector<int>> g(n);
for (auto [x, y] : e) {
    g[x].push_back(y);
    g[y].push_back(x);
}
auto mate = blossom(g);
int k = 0;
for (int i = 0; i < n; ++i)
    k += mate[i] > i;
cout << k << '\n';
for (int i = 0; i < n; ++i)
    if (mate[i] > i)
        cout << i << ' ' << mate[i] << '\n';

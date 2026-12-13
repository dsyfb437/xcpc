// tree-diameter
int n;
cin >> n;
vector<vector<pair<int, ll>>> g(n + 1);
for (int i = 1; i < n; i++) {
    int u, v;
    ll c;
    cin >> u >> v >> c;
    u++;
    v++;
    g[u].emplace_back(v, c);
    g[v].emplace_back(u, c);
}
auto [d, u, v] = tree_diameter(g);
vector<int> q{u}, p(n + 1);
for (int i = 0; i < (int)q.size(); i++) {
    int z = q[i];
    if (z == v)
        break;
    for (auto [x, w] : g[z])
        if (x != p[z])
            p[x] = z, q.push_back(x);
}
vector<int> path;
for (int z = v; z; z = p[z])
    path.push_back(z);
cout << d << " " << path.size() << '\n';
for (int x : path)
    cout << x - 1 << " ";
cout << '\n';

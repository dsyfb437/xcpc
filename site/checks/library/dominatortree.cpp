// dominator-tree
int n, m, s, u, v;
cin >> n >> m >> s;
vector<vector<int>> g(n);
while (m--) {
    cin >> u >> v;
    g[u].push_back(v);
}
auto a = dominator_tree(g, s);
a[s] = s;
for (int x : a)
    cout << x << " ";
cout << '\n';

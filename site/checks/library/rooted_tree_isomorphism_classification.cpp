// tree-hash
int n;
cin >> n;
vector<vector<int>> g(n + 1);
for (int i = 2; i <= n; ++i) {
    int p;
    cin >> p;
    g[p + 1].push_back(i);
}
auto h = tree_hash(g, 1, 1212437);
map<ull, int> ids;
vector<int> result;
for (int i = 1; i <= n; ++i)
    result.push_back(ids.emplace(h[i], ids.size()).first->second);
cout << ids.size() << '\n';
for (int x : result)
    cout << x << ' ';
cout << '\n';

// matrix-tree
int n, m;
cin >> n >> m;
vector<pair<int, int>> e(m);
for (auto &[x, y] : e)
    cin >> x >> y;
cout << count_spanning_trees(n, e, 998244353) << '\n';

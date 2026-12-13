// min-diameter-st
int n, m;
cin >> n >> m;
vector<tuple<int, int, ll>> e(m);
for (auto &[x, y, z] : e)
    cin >> x >> y >> z;
auto [d, p] = minimum_diameter_tree(n, e);
cout << d << '\n';
for (int i : p)
    cout << i << ' ';
cout << '\n';

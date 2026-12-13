// pick int128
// Polygon Lattice Points  https://cses.fi/problemset/task/2193/
int n;
cin >> n;
vector<pair<ll, ll>> p(n);
for (auto &[x, y] : p)
    cin >> x >> y;
auto [inside, boundary] = pick_lattice_points(p);
cout << inside << ' ' << boundary << '\n';

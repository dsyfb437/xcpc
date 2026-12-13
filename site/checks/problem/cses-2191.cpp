// polygon int128
// Polygon Area  https://cses.fi/problemset/task/2191/
int n;
cin >> n;
vector<pair<ll, ll>> p(n);
for (auto &[x, y] : p)
    cin >> x >> y;
i128 s = polygon_area2(p);
cout << (s < 0 ? -s : s) << '\n';

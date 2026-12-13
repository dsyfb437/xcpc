// triangulation
// Polygon Area  https://cses.fi/problemset/task/2191/
int n;
cin >> n;
vector<pair<ll, ll>> p(n);
for (auto &[x, y] : p)
    cin >> x >> y;
ll area = 0;
for (auto [a, b, c] : triangulate_polygon(p)) {
    auto [x, y] = p[a];
    auto [u, v] = p[b];
    auto [s, t] = p[c];
    area += abs((u - x) * (t - y) - (v - y) * (s - x));
}
cout << area << '\n';

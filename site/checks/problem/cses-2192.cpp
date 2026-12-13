// polygon
// Point in Polygon  https://cses.fi/problemset/task/2192/
int n, m;
cin >> n >> m;
vector<pair<ll, ll>> p(n);
for (auto &[x, y] : p)
    cin >> x >> y;
while (m--) {
    ll x, y;
    cin >> x >> y;
    int p0 = in_polygon(p, {x, y});
    cout << (p0 == 0 ? "BOUNDARY" : p0 == 1 ? "INSIDE" : "OUTSIDE") << '\n';
}

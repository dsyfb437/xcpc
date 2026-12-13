// minkowski convex-hull polygon
// 战争  https://www.luogu.com.cn/problem/P4557
int n, m, q;
cin >> n >> m >> q;
auto read = [](int n, int sign) {
    vector<Point> v(n);
    for (auto &p : v) {
        cin >> p.x >> p.y;
        p.x *= sign;
        p.y *= sign;
    }
    vector<pair<ll, ll>> hull;
    for (auto p : convex_hull(v))
        hull.emplace_back(p.x, p.y);
    return hull;
};
auto a = read(n, 1);
auto b = read(m, -1);
auto border = minkowski_sum(a, b);
while (q--) {
    ll x, y;
    cin >> x >> y;
    cout << (in_polygon(border, {x, y}) >= 0) << '\n';
}

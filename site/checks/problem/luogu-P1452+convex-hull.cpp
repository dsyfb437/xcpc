// convex-hull rotating-calipers
// Beauty Contest  https://www.luogu.com.cn/problem/P1452
int n;
cin >> n;
vector<Point> p(n);
for (auto &v : p)
    cin >> v.x >> v.y;
vector<pair<ll, ll>> hull;
for (auto v : convex_hull(p))
    hull.emplace_back(v.x, v.y);
cout << (ll)convex_diameter2(hull) << '\n';

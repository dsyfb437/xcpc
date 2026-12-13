// half-plane
// 凸多边形  https://www.luogu.com.cn/problem/P4196
int n;
cin >> n;
vector<HalfPlane> planes;
while (n--) {
    int m;
    cin >> m;
    vector<HpiPoint> p(m);
    for (auto &v : p)
        cin >> v.x >> v.y;
    for (int i = 0; i < m; i++)
        planes.push_back({p[i], p[(i + 1) % m] - p[i]});
}
auto p = half_plane_intersection(planes, 2000);
ld twice = 0;
for (size_t i = 0; i < p.size(); ++i) {
    auto a = p[i], b = p[(i + 1) % p.size()];
    twice += a.x * b.y - a.y * b.x;
}
cout << fixed << setprecision(3) << abs(twice) / 2 << '\n';

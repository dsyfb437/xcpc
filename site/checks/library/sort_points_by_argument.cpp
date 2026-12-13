// point
int n;
cin >> n;
vector<Point> points(n);
for (auto &p : points)
    cin >> p.x >> p.y;
auto sector = [](Point p) {
    if (p.y < 0)
        return -1;
    if (p.y == 0 && p.x >= 0)
        return 0;
    return 1;
};
sort(points.begin(), points.end(), [&](Point a, Point b) {
    if (sector(a) != sector(b))
        return sector(a) < sector(b);
    return (a ^ b) > 0;
});
for (auto [x, y] : points)
    cout << x << ' ' << y << '\n';

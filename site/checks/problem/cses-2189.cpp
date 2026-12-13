// point
// Point Location Test  https://cses.fi/problemset/task/2189/
int t;
cin >> t;
while (t--) {
    Point a, b, c;
    cin >> a.x >> a.y >> b.x >> b.y >> c.x >> c.y;
    auto v = a.turn(b, c);
    cout << (v < 0 ? "RIGHT" : v > 0 ? "LEFT" : "TOUCH") << '\n';
}

// convex-hull
int T;
cin >> T;
while (T--) {
    int n;
    cin >> n;
    vector<Point> p(n);
    for (auto &x : p)
        cin >> x.x >> x.y;
    auto h = convex_hull(p);
    cout << h.size() << '\n';
    for (auto &x : h)
        cout << x.x << ' ' << x.y << '\n';
}

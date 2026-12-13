// segment-intersection
// Line Segment Intersection  https://cses.fi/problemset/task/2190/
int t;
cin >> t;
while (t--) {
    array<pair<ll, ll>, 4> p;
    for (auto &[x, y] : p)
        cin >> x >> y;
    cout << (segment_intersection(p[0], p[1], p[2], p[3]) ? "YES" : "NO")
         << '\n';
}

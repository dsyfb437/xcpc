// tree-of-trees
int n, q;
cin >> n >> q;
vector<array<int, 5>> ops;
vector<int> xs;
vector<pii> points;
for (int i = 0; i < n + q; i++) {
    int t = 0;
    if (i >= n)
        cin >> t;
    int x, y, w, u;
    if (t) {
        cin >> x >> y >> w >> u;
        ops.push_back({1, x, y, w, u});
    } else {
        cin >> x >> y >> w;
        xs.push_back(x);
        points.emplace_back(x, y);
        ops.push_back({0, x, y, w, 0});
    }
}
sort(xs.begin(), xs.end());
xs.erase(unique(xs.begin(), xs.end()), xs.end());
auto k = [&](int v) {
    return (int)(lower_bound(xs.begin(), xs.end(), v) - xs.begin());
};
for (auto &[x, y] : points)
    x = k(x);
OfflineFenwick2D t(int(xs.size()), points);
for (auto [ty, x, y, r, u] : ops)
    if (ty)
        cout << t.sum(k(x), y, k(r), u) << '\n';
    else
        t.add(k(x), y, r);

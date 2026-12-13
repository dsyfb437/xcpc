// tree-of-trees
// A rectangle update becomes four signed corner updates in a 2D difference array.
int n, q;
cin >> n >> q;
vector<array<int, 4>> events;
vector<int> xs;
vector<pii> points;
auto add = [&](int x, int y, int w) {
    xs.push_back(x);
    points.emplace_back(x, y);
    events.push_back({0, x, y, w});
};
for (int i = 0; i < n + q; ++i) {
    int op = 0;
    if (i >= n)
        cin >> op;
    int x, y;
    cin >> x >> y;
    if (op)
        events.push_back({1, x, y, 0});
    else {
        int r, t, w;
        cin >> r >> t >> w;
        add(x, y, w);
        add(x, t, -w);
        add(r, y, -w);
        add(r, t, w);
    }
}
sort(xs.begin(), xs.end());
xs.erase(unique(xs.begin(), xs.end()), xs.end());
auto index = [&](int x) {
    return int(lower_bound(xs.begin(), xs.end(), x) - xs.begin());
};
for (auto &[x, y] : points)
    x = index(x);
OfflineFenwick2D tree(int(xs.size()), points);
for (auto [op, x, y, w] : events) {
    if (op)
        cout << tree.prefix(index(x + 1), y + 1) << '\n';
    else
        tree.add(index(x), y, w);
}

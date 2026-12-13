// kdt
int t;
cin >> t;
while (t--) {
    int n;
    cin >> n;
    vector<pair<ll, ll>> a(n);
    for (auto &[x, y] : a)
        cin >> x >> y;
    KDTree tree(a);
    int p = -1, q = -1;
    __int128 best = -1;
    for (int i = 0; i < n && best != 0; ++i) {
        auto [dist, j] = tree.nearest(a[i].first, a[i].second, i).value();
        if (best < 0 || dist < best) {
            p = i;
            q = j;
            best = dist;
        }
    }
    cout << p << ' ' << q << '\n';
}

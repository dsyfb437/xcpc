// nearest-points
int T;
cin >> T;
while (T--) {
    int n;
    cin >> n;
    vector<pair<ll, ll>> p(n);
    for (auto &[x, y] : p)
        cin >> x >> y;
    auto [d, i, j] = closest_pair(p).value();
    cout << i << " " << j << '\n';
}

// int128 li-chao
int n, q;
cin >> n >> q;
vector<array<ll, 5>> ops;
vector<ll> xs{0};
for (int i = 0; i < n + q; i++) {
    int t = 0;
    if (i >= n)
        cin >> t;
    ll l, r, k, b;
    if (t) {
        cin >> l;
        ops.push_back({1, l, 0, 0, 0});
        xs.push_back(l);
    } else {
        cin >> l >> r >> k >> b;
        ops.push_back({0, l, r, k, b});
    }
}
sort(xs.begin(), xs.end());
xs.erase(unique(xs.begin(), xs.end()), xs.end());
LiChao t(xs);
auto idx = [&](ll x) {
    return (int)(lower_bound(xs.begin(), xs.end(), x) - xs.begin());
};
for (auto [op, l, r, k, b] : ops) {
    if (op) {
        auto y = t.query(idx(l));
        if (y)
            cout << *y << '\n';
        else
            cout << "INFINITY\n";
    } else
        t.add_segment({k, b}, idx(l), idx(r));
}

// li-chao
int n, q, op;
ll x, y;
cin >> n >> q;
vector<array<ll, 3>> ops;
vector<ll> xs{0};
for (int i = 0; i < n + q; i++) {
    op = 0;
    if (i >= n)
        cin >> op;
    cin >> x;
    if (op)
        xs.push_back(x);
    else
        cin >> y;
    ops.push_back({op, x, op ? 0 : y});
}
sort(xs.begin(), xs.end());
xs.erase(unique(xs.begin(), xs.end()), xs.end());
LiChao tree(xs);
for (auto [type, k, b] : ops) {
    if (!type)
        tree.add({k, b});
    else
        cout << (ll)*tree.query(lower_bound(xs.begin(), xs.end(), k) -
                                xs.begin())
             << '\n';
}

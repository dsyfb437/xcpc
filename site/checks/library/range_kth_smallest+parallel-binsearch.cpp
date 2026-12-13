// parallel-binsearch
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<RangeKthOp> ops;
while (q--) {
    int l, r, k;
    cin >> l >> r >> k;
    ops.push_back(RangeKthQuery{l, r, k + 1});
}
for (ll x : offline_range_kth(a, ops))
    cout << x << '\n';

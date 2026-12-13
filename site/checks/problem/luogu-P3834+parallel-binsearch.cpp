// parallel-binsearch
// 静态区间第 k 小  https://www.luogu.com.cn/problem/P3834
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<RangeKthOp> ops;
while (q--) {
    int l, r, k;
    cin >> l >> r >> k;
    ops.emplace_back(RangeKthQuery{l - 1, r, k});
}
for (ll x : offline_range_kth(a, ops))
    cout << x << '\n';

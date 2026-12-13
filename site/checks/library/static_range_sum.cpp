// prefix-sum
int n, q, l, r;
cin >> n >> q;
vector<ll> a(n);
for (auto &x : a)
    cin >> x;
auto pre = prefix_sum(a);
while (q--) {
    cin >> l >> r;
    cout << pre[r] - pre[l] << '\n';
}

// affine
int n, q, op, l, r;
ll x, y;
cin >> n >> q;
vector<ll> a(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> a[i];
AffineSeg seg(a);
while (q--) {
    cin >> op >> l >> r;
    if (!op) {
        cin >> x >> y;
        seg.apply(l + 1, r, x, y);
    } else
        cout << seg.sum(l + 1, r) << '\n';
}

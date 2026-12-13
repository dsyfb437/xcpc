// segment-tree
// 线段树 1  https://www.luogu.com.cn/problem/P3372
int n, q;
cin >> n >> q;
vector<ll> a(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> a[i];
SegTree t(n);
t.build(a);
while (q--) {
    int op, l, r;
    cin >> op >> l >> r;
    if (op == 1) {
        ll x;
        cin >> x;
        t.add_range(l, r, x);
    } else
        cout << t.query(l, r) << '\n';
}

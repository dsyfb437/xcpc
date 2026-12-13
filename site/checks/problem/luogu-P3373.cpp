// affine
// 线段树 2  https://www.luogu.com.cn/problem/P3373
int n, q, p;
cin >> n >> q >> p;
vector<ll> a(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> a[i];
AffineSeg t(a, p);
while (q--) {
    int op, l, r;
    cin >> op >> l >> r;
    if (op == 3)
        cout << t.sum(l, r) << '\n';
    else {
        ll x;
        cin >> x;
        t.apply(l, r, op == 1 ? x : 1, op == 2 ? x : 0);
    }
}

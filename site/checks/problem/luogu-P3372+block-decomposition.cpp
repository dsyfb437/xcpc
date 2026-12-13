// block-decomposition int128
// 线段树 1  https://www.luogu.com.cn/problem/P3372
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
RangeAddBlocks t(a);
while (q--) {
    int op, l, r;
    cin >> op >> l >> r;
    if (op == 1) {
        ll x;
        cin >> x;
        t.add(l - 1, r, x);
    } else
        cout << t.sum(l - 1, r) << '\n';
}

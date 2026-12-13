// fenwick
int n, q, op, l, r;
ll x;
cin >> n >> q;
Fenwick b(n);
for (int i = 1; i <= n; ++i) {
    cin >> x;
    b.add(i, x);
}
while (q--) {
    cin >> op >> l >> r;
    if (!op)
        b.add(l + 1, r);
    else
        cout << b.range(l + 1, r) << '\n';
}

// odt
// Range Updates and Sums  https://cses.fi/problemset/task/1735/
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
OrderedIntervals t(a);
while (q--) {
    int op, l, r;
    cin >> op >> l >> r;
    --l;
    if (op == 3)
        cout << (ll)t.sum(l, r) << '\n';
    else {
        ll x;
        cin >> x;
        if (op == 1)
            t.add(l, r, x);
        else
            t.assign(l, r, x);
    }
}

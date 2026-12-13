// sqrt-tree
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
SqrtTree<ll, plus<ll>> t(a, 0LL, plus<ll>{});
while (q--) {
    int l, r;
    cin >> l >> r;
    cout << (l == r ? 0 : t.query(l, r)) << '\n';
}

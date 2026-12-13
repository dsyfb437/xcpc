// cat-tree
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
CatTree<ll, plus<ll>> t(a, plus<ll>{});
while (q--) {
    int l, r;
    cin >> l >> r;
    cout << (l == r ? 0 : t.query(l, r)) << '\n';
}

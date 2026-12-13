// dividing-tree
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
DividingTree t(a);
while (q--) {
    int l, r, k;
    cin >> l >> r >> k;
    cout << t.kth(l, r, k + 1) << '\n';
}

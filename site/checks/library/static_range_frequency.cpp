// persistent-segtree
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<ll> v = a;
sort(v.begin(), v.end());
v.erase(unique(v.begin(), v.end()), v.end());
int m = (int)v.size();
PersistentSegTree t(max(m, 1));
vector<int> ver(n + 1);
auto k = [&](ll x) {
    return int(lower_bound(v.begin(), v.end(), x) - v.begin());
};
for (int i = 0; i < n; i++)
    ver[i + 1] = t.add(ver[i], k(a[i]), 1);
while (q--) {
    int l, r;
    ll x;
    cin >> l >> r >> x;
    int p = k(x);
    cout << (p < m && v[p] == x
                 ? t.sum(ver[r], p, p + 1) - t.sum(ver[l], p, p + 1)
                 : 0)
         << '\n';
}

// persistent-segtree
int n, q, l, r;
ll x;
cin >> n >> q;
vector<int> a(n), roots(n + 1);
for (auto &v : a)
    cin >> v;
auto ord = a;
sort(ord.begin(), ord.end());
ord.erase(unique(ord.begin(), ord.end()), ord.end());
PersistentSegTree t(ord.size());
for (int i = 0; i < n; i++) {
    int id = lower_bound(ord.begin(), ord.end(), a[i]) - ord.begin();
    roots[i + 1] = t.add(roots[i], id, 1);
}
while (q--) {
    cin >> l >> r >> x;
    cout << ord[t.kth(roots[r], roots[l], x + 1)] << '\n';
}

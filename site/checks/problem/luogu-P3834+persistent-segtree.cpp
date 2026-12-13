// persistent-segtree
// 静态区间第 k 小  https://www.luogu.com.cn/problem/P3834
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<ll> v = a;
sort(v.begin(), v.end());
v.erase(unique(v.begin(), v.end()), v.end());
PersistentSegTree tree(v.size());
vector<int> root(n + 1);
for (int i = 0; i < n; ++i)
    root[i + 1] =
        tree.add(root[i], lower_bound(v.begin(), v.end(), a[i]) - v.begin(), 1);
while (q--) {
    int l, r, k;
    cin >> l >> r >> k;
    cout << v[tree.kth(root[r], root[l - 1], k)] << '\n';
}

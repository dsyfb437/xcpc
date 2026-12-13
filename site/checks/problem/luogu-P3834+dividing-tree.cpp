// dividing-tree
// 静态区间第 k 小  https://www.luogu.com.cn/problem/P3834
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
DividingTree t(a);
while (q--) {
    int l, r, k;
    cin >> l >> r >> k;
    cout << t.kth(l - 1, r, k) << '\n';
}

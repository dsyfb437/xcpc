// rollback-mo
// 回滚莫队  https://www.luogu.com.cn/problem/P5906
int n, m;
cin >> n;
vector<ll> a(n);
for (auto &x : a)
    cin >> x;
cin >> m;
vector<pii> q(m);
for (auto &[l, r] : q) {
    cin >> l >> r;
    --l;
}
for (int x : rollback_mo_max_equal_gap(a, q))
    cout << x << '\n';

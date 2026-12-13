// mo-2d
// 小 B 的询问  https://www.luogu.com.cn/problem/P2709
// A one-row special case of rectangular frequency queries.
int n, m, k;
cin >> n >> m >> k;
vector a(1, vector<ll>(n));
for (ll &v : a[0])
    cin >> v;
vector<array<int, 4>> queries;
while (m--) {
    int l, r;
    cin >> l >> r;
    queries.push_back({0, 1, l - 1, r});
}
for (ll x : mo_rectangle_frequency_squares(a, queries))
    cout << x << '\n';

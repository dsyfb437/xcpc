// difference-constraints
// 差分约束  https://www.luogu.com.cn/problem/P5960
int n, m;
cin >> n >> m;
vector<tuple<int, int, ll>> e;
while (m--) {
    int a, b;
    ll y;
    cin >> a >> b >> y;
    e.emplace_back(b, a, y);
}
auto ans = difference_constraints(n, e);
if (ans.empty()) {
    cout << "NO\n";
    return;
}
for (int i = 1; i <= n; ++i)
    cout << ans[i] << (i == n ? '\n' : ' ');

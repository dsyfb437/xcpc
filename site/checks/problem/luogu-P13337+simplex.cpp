// simplex
// 线性规划  https://www.luogu.com.cn/problem/P13337
int n, m;
cin >> n >> m;
vector<ld> c(n), b(m);
for (auto &x : c)
    cin >> x;
vector a(m, vector<ld>(n));
for (int i = 0; i < m; i++) {
    for (ld &v : a[i])
        cin >> v;
    cin >> b[i];
}
auto ans = linear_program(a, b, c);
if (ans.status == LinearProgramResult::infeasible)
    cout << "Infeasible\n";
else if (ans.status == LinearProgramResult::unbounded)
    cout << "Unbounded\n";
else {
    cout << fixed << setprecision(12) << ans.value << '\n';
    for (ld v : ans.x)
        cout << v << ' ';
    cout << '\n';
}

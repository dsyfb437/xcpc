// gauss
// 高斯消元法  https://www.luogu.com.cn/problem/P3389
int n;
cin >> n;
vector<vector<ld>> a(n, vector<ld>(n));
vector<ld> b(n);
for (int i = 0; i < n; i++) {
    for (auto &x : a[i])
        cin >> x;
    cin >> b[i];
}
auto x = gauss(a, b);
if (x.empty())
    cout << "No Solution\n";
else
    for (ld v : x)
        cout << fixed << setprecision(2) << v << '\n';

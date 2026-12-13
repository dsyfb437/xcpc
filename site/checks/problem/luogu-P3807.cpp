// lucas
// 卢卡斯定理  https://www.luogu.com.cn/problem/P3807
int t;
cin >> t;
while (t--) {
    int n, m, p;
    cin >> n >> m >> p;
    cout << Lucas(p).choose(n + m, n) << '\n';
}

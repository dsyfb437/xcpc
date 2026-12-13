// linear-inverse
// 模意义下的乘法逆元  https://www.luogu.com.cn/problem/P3811
int n, p;
cin >> n >> p;
auto inv = linear_inverses(n, p);
for (int i = 1; i <= n; ++i)
    cout << inv[i] << '\n';

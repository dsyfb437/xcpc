// fft
// 多项式乘法  https://www.luogu.com.cn/problem/P3803
int n, m;
cin >> n >> m;
vector<ll> a(n + 1), b(m + 1);
for (auto &x : a)
    cin >> x;
for (auto &x : b)
    cin >> x;
auto c = fft_multiply(a, b);
for (int i = 0; i <= n + m; ++i)
    cout << c[i] << (i == n + m ? '\n' : ' ');

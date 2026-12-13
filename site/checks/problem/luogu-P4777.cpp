// excrt
// 扩展中国剩余定理  https://www.luogu.com.cn/problem/P4777
int n;
cin >> n;
vector<pair<ll, ll>> eq(n);
for (auto &[r, m] : eq)
    cin >> m >> r;
cout << extended_crt(eq).value().first << '\n';

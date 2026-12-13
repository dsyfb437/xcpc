// entringer
// 地精部落  https://www.luogu.com.cn/problem/P2467
int n, p;
cin >> n >> p;
cout << 2LL * entringer_table(n, p)[n][n] % p << '\n';

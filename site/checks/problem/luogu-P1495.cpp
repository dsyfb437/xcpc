// crt
// 曹冲养猪  https://www.luogu.com.cn/problem/P1495
int n;
cin >> n;
vector<ll> m(n), r(n);
for (int i = 0; i < n; ++i)
    cin >> m[i] >> r[i];
cout << crt(r, m).first << '\n';

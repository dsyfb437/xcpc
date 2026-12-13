// euler-phi
// 仪仗队  https://www.luogu.com.cn/problem/P2158
int n;
cin >> n;
auto phi = phi_table(n);
ll count = n == 1 ? 0 : 1;
for (int i = 1; i < n; ++i)
    count += 2LL * phi[i];
cout << count << '\n';

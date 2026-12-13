// sieve
// 线性筛素数  https://www.luogu.com.cn/problem/P3383
int n, q;
cin >> n >> q;
Sieve s(n);
while (q--) {
    int k;
    cin >> k;
    cout << s.primes[k - 1] << '\n';
}

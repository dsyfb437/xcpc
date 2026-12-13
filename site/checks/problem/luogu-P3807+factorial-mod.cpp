// factorial-mod
// 卢卡斯定理  https://www.luogu.com.cn/problem/P3807
int t;
cin >> t;
while (t--) {
    int n, m, p;
    cin >> n >> m >> p;
    PrimeFactorial fact(p);
    auto [a, x] = fact.get(n + m);
    auto [b, y] = fact.get(n);
    auto [c, z] = fact.get(m);
    if (x > y + z) {
        cout << "0\n";
        continue;
    }
    ll r = 1LL * b * c % p;
    for (int e = p - 2; e; e >>= 1, r = r * r % p)
        if (e & 1)
            a = a * r % p;
    cout << a << '\n';
}

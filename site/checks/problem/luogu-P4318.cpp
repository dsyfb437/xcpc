// powerful-number-sieve
// 完全平方数  https://www.luogu.com.cn/problem/P4318
int t;
cin >> t;
while (t--) {
    int k;
    cin >> k;
    // Squarefree indicator = 1 * h, with h(p^2)=-1 and h(p^e)=0 otherwise.
    auto prefix = [](ll n) { return n; };
    auto h = [](ll, int e) { return e == 2 ? -1 : 0; };
    int l = 1, r = 2 * k;
    while (l < r) {
        int m = l + (r - l) / 2;
        if (powerful_sum(m, INT_MAX, prefix, h) >= k)
            r = m;
        else
            l = m + 1;
    }
    cout << l << '\n';
}

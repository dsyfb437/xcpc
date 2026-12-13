// zhouge-sieve
const int mod = 469762049;
int t;
cin >> t;
while (t--) {
    ll n;
    int a, b;
    cin >> n >> a >> b;
    cout << zhouge_sum(n, mod, {a, b, 0}, [&](ll p, int e, ll) {
        return 1LL * a * e + 1LL * b * (p % mod);
    }) << '\n';
}

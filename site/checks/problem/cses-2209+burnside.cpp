// burnside
// Counting Necklaces  https://cses.fi/problemset/task/2209/
int n, m;
cin >> n >> m;
const int p = 1000000007;
ull mod = 1ULL * n * p;
auto mul = [&](ull x, ull y) { return (ull)((unsigned __int128)x * y % mod); };
vector<ull> fixed(n);
for (int i = 0; i < n; i++) {
    ull r = 1, b = m;
    for (int e = gcd(i, n); e; e >>= 1, b = mul(b, b))
        if (e & 1)
            r = mul(r, b);
    fixed[i] = r;
}
cout << burnside_orbits(fixed) % p << '\n';

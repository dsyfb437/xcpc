// eulerian-number vandermonde
// The Sum of the k-th Powers  https://www.luogu.com.cn/problem/CF622F
// Sum the binomial coefficients in Worpitzky's identity for small exponents.
int n, k;
cin >> n >> k;
if (k == 0) {
    cout << n << '\n';
    return;
}
const int p = 1000000007;
auto row = eulerian_table(k, p)[k];
ll ans = 0;
for (int i = 0; i < k; i++)
    ans = (ans + 1LL * row[i] * vandermonde(n, i + 1, k + 1, p)) % p;
cout << ans << '\n';

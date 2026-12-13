// bernoulli
// The Sum of the k-th Powers  https://www.luogu.com.cn/problem/CF622F
// Small exponents. Faulhaber's formula with B_1 = -1/2.
ll n;
int k;
cin >> n >> k;
const int p = 1000000007;
auto b = bernoulli_table(k, p);
vector<ll> inv(k + 2);
inv[1] = 1;
for (int i = 2; i <= k + 1; i++)
    inv[i] = p - p / i * inv[p % i] % p;
ll ans = 0, choose = 1, power = 1;
for (int j = 1; j <= k + 1; j++) {
    power = power * n % p;
    choose = choose * (k + 2 - j) % p * inv[j] % p;
    ll coef = b[k + 1 - j];
    if ((k + 1 - j) & 1)
        coef = p - coef;
    ans = (ans + coef * choose % p * power) % p;
}
cout << ans * inv[k + 1] % p << '\n';

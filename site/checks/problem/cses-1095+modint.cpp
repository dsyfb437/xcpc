// modint
// Exponentiation  https://cses.fi/problemset/task/1095/
int n;
cin >> n;
while (n--) {
    ll a, b;
    cin >> a >> b;
    cout << ModInt<1000000007>(a).pow(b) << '\n';
}

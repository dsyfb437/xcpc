// mod-pow
// Exponentiation  https://cses.fi/problemset/task/1095/
int n;
cin >> n;
while (n--) {
    ll a, b;
    cin >> a >> b;
    cout << mod_pow(a, b, 1000000007) << '\n';
}

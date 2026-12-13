// matrix-pow
int n;
ll k;
cin >> n >> k;
Matrix a(n, vector<ll>(n));
for (auto &row : a)
    for (auto &v : row)
        cin >> v;
auto b = mat_pow(a, k, 998244353);
for (auto &row : b) {
    for (auto v : row)
        cout << v << ' ';
    cout << '\n';
}

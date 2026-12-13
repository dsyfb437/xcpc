// sos
// SOS Bit Problem  https://cses.fi/problemset/task/1654/
int n, bits = 0;
cin >> n;
vector<int> a(n);
for (int &x : a) {
    cin >> x;
    while ((1 << bits) <= x)
        ++bits;
}
int mask = (1 << bits) - 1;
vector<ll> sub(mask + 1), sup(mask + 1);
for (int x : a) {
    ++sub[x];
    ++sup[mask ^ x];
}
subset_zeta(sub, bits);
subset_zeta(sup, bits);
for (int x : a)
    cout << sub[x] << ' ' << sup[mask ^ x] << ' ' << n - sub[mask ^ x] << '\n';

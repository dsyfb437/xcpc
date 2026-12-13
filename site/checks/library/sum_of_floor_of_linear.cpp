// euclidean-like
int n, m, q;
ll x, y;
cin >> q;
while (q--) {
    cin >> n >> m >> x >> y;
    cout << (unsigned long long)floor_sum(n, m, x, y) << '\n';
}

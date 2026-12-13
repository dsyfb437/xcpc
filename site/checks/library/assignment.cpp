// km
int n;
cin >> n;
vector w(n, vector<ll>(n));
for (auto &r : w)
    for (ll &v : r) {
        cin >> v;
        v = -v;
    }
auto [x, p] = km(w);
cout << -x << '\n';
for (int i : p)
    cout << i << ' ';
cout << '\n';

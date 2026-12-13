// monotonic
// Nearest Smaller Values  https://cses.fi/problemset/task/1645/
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
auto l = previous_less(a);
for (int i = 0; i < n; ++i)
    cout << l[i] + 1 << (i + 1 == n ? '\n' : ' ');

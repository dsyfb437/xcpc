// loop-unroll pragma
// Stick Lengths  https://cses.fi/problemset/task/1074/
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
nth_element(a.begin(), a.begin() + n / 2, a.end());
ll median = a[n / 2];
for (ll &v : a)
    v = abs(v - median);
cout << sum_unrolled(a) << '\n';

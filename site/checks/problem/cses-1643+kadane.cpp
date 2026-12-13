// kadane
// Maximum Subarray Sum  https://cses.fi/problemset/task/1643/
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
cout << get<0>(kadane(a)) << '\n';

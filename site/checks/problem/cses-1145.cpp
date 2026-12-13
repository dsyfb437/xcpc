// lis
// Increasing Subsequence  https://cses.fi/problemset/task/1145/
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
cout << lis(a) << '\n';

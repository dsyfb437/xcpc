// inclusion-exclusion
// Prime Multiples  https://cses.fi/problemset/task/2185/
ll n;
int k;
cin >> n >> k;
vector<ll> p(k);
for (auto &x : p)
    cin >> x;
cout << count_divisible(n, p) << '\n';

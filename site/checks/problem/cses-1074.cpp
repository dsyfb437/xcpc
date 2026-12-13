// hill-climbing
// Stick Lengths  https://cses.fi/problemset/task/1074/
int n;
cin >> n;
vector<ll> a(n), s(n + 1);
for (ll &x : a)
    cin >> x;
sort(a.begin(), a.end());
partial_sum(a.begin(), a.end(), s.begin() + 1);
auto lengths = a;
lengths.erase(unique(lengths.begin(), lengths.end()), lengths.end());
// The objective is convex. A local minimum among distinct lengths is optimal.
auto cost = [&](int i) {
    ll x = lengths[i];
    int k = lower_bound(a.begin(), a.end(), x) - a.begin();
    return k * x - s[k] + s[n] - s[k] - (n - k) * x;
};
auto neighbors = [&](int i) {
    vector<int> v;
    if (i)
        v.push_back(i - 1);
    if (i + 1 < (int)lengths.size())
        v.push_back(i + 1);
    return v;
};
cout << cost(hill_climb(0, n, neighbors, cost)) << '\n';

// knapsack
// Book Shop  https://cses.fi/problemset/task/1158/
int n, w;
cin >> n >> w;
vector<pair<int, ll>> a(n);
for (auto &[p, v] : a)
    cin >> p;
for (auto &[p, v] : a)
    cin >> v;
cout << knapsack_01(a, w) << '\n';

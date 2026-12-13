// greedy
// Movie Festival  https://cses.fi/problemset/task/1629/
int n;
cin >> n;
vector<pii> v(n);
for (auto &[a, b] : v)
    cin >> a >> b;
cout << schedule_intervals(v).size() << '\n';

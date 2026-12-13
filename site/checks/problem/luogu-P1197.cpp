// time-connectivity
// 星球大战  https://www.luogu.com.cn/problem/P1197
int n, m;
cin >> n >> m;
vector<pii> edges(m);
for (auto &[x, y] : edges)
    cin >> x >> y;
int k;
cin >> k;
vector<int> when(n, k + 1);
for (int i = 1; i <= k; ++i) {
    int x;
    cin >> x;
    when[x] = i;
}
TimeConnectivity time(n, k + 1);
for (auto [x, y] : edges)
    time.add(0, min(when[x], when[y]), x + 1, y + 1);
time.run([&](int t, const auto &dsu) { cout << dsu.cnt - t << '\n'; });

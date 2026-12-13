// dynamic-dp int128
// 动态 DP  https://www.luogu.com.cn/problem/P4719
int n, m;
cin >> n >> m;
vector<ll> w(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> w[i];
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
DynamicIndependentSet t(g, w, 1);
while (m--) {
    int u;
    ll x;
    cin >> u >> x;
    t.set(u, x);
    cout << t.answer() << '\n';
}

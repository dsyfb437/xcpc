// min-cut
// 网络最大流  https://www.luogu.com.cn/problem/P3376
int n, m, s, t;
cin >> n >> m >> s >> t;
vector<tuple<int, int, ll>> e;
while (m--) {
    int u, v;
    ll c;
    cin >> u >> v >> c;
    e.emplace_back(u - 1, v - 1, c);
}
cout << get<0>(minimum_st_cut(n, e, s - 1, t - 1)) << '\n';

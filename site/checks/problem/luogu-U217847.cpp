// lower-upper-bound
// 无源汇上下界可行流  https://www.luogu.com.cn/problem/U217847
int n, m;
cin >> n >> m;
vector<tuple<int, int, ll, ll>> edges;
while (m--) {
    int a, b, l, r;
    cin >> a >> b >> l >> r;
    edges.emplace_back(a - 1, b - 1, l, r);
}
auto flow = bounded_flow(n, edges);
if (!flow) {
    cout << "NO\n";
    return;
}
cout << "YES\n";
for (ll v : flow->second)
    cout << v << '\n';

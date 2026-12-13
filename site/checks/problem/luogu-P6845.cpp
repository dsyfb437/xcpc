// top-tree
// Dynamic Diameter  https://www.luogu.com.cn/problem/P6845
int n, q;
ll w;
cin >> n >> q >> w;
DiameterTopTree t(n);
vector<pair<int, int>> e(n - 1);
for (auto &[u, v] : e) {
    ll c;
    cin >> u >> v >> c;
    t.link(u, v, c);
}
ll last = 0;
while (q--) {
    ll d, x;
    cin >> d >> x;
    auto [a, b] = e[(d + last) % (n - 1)];
    t.set_edge(a, b, (x + last) % w);
    last = t.diameter(1);
    cout << last << '\n';
}

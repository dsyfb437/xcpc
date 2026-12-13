// hld
int n, q, op, u;
ll x;
cin >> n >> q;
vector<ll> val(n + 1), bit(n + 1);
for (int i = 1; i <= n; i++)
    cin >> val[i];
vector<vector<int>> g(n + 1);
for (int i = 2; i <= n; i++) {
    cin >> u;
    g[u + 1].push_back(i);
    g[i].push_back(u + 1);
}
HLD h(g);
auto add = [&](int i, ll d) {
    for (; i <= n; i += i & -i)
        bit[i] += d;
};
auto sum = [&](int i) {
    ll ans = 0;
    for (; i; i -= i & -i)
        ans += bit[i];
    return ans;
};
for (int i = 1; i <= n; i++)
    add(h.pos[i] + 1, val[i]);
while (q--) {
    cin >> op >> u;
    int start = h.pos[++u];
    if (!op) {
        cin >> x;
        add(start + 1, x);
    } else
        cout << sum(start + h.sz[u]) - sum(start) << '\n';
}

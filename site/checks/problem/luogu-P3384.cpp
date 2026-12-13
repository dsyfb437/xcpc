// tree-path-sum
// 重链剖分  https://www.luogu.com.cn/problem/P3384
int n, m, r, p;
cin >> n >> m >> r >> p;
vector<ll> a(n + 1);
for (int i = 1; i <= n; ++i)
    cin >> a[i];
vector<vector<int>> g(n + 1);
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
TreePath tree(g, a, r);
while (m--) {
    int op, u;
    cin >> op >> u;
    if (op == 1) {
        int v;
        ll x;
        cin >> v >> x;
        tree.add_path(u, v, x);
    }
    if (op == 2) {
        int v;
        cin >> v;
        cout << tree.sum_path(u, v) % p << '\n';
    }
    if (op == 3) {
        ll x;
        cin >> x;
        tree.add_subtree(u, x);
    }
    if (op == 4)
        cout << tree.sum_subtree(u) % p << '\n';
}

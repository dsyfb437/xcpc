// persistent-block-array
// 可持久化数组  https://www.luogu.com.cn/problem/P3919
int n, m;
cin >> n >> m;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
PersistentBlocks<ll> tree(a);
vector<int> version(m + 1);
for (int i = 1; i <= m; ++i) {
    int v, op, p;
    cin >> v >> op >> p;
    --p;
    version[i] = version[v];
    if (op == 1) {
        ll x;
        cin >> x;
        version[i] = tree.set(version[v], p, x);
    } else
        cout << tree.get(version[v], p) << '\n';
}

// persistent-balanced
// 可持久化平衡树  https://www.luogu.com.cn/problem/P3835
int n;
cin >> n;
vector<int> r(n + 1);
PersistentTreap tree(1212437);
for (int i = 1; i <= n; ++i) {
    int v, op;
    ll x;
    cin >> v >> op >> x;
    int p = r[i] = r[v];
    if (op == 1)
        r[i] = tree.insert(p, x);
    if (op == 2)
        r[i] = tree.erase(p, x);
    if (op == 3)
        cout << tree.count_less(p, x) + 1 << '\n';
    if (op == 4)
        cout << tree.kth(p, x) << '\n';
    if (op == 5) {
        int k = tree.count_less(p, x);
        cout << (k ? tree.kth(p, k) : -2147483647LL) << '\n';
    }
    if (op == 6) {
        int k = tree.count_less(p, x + 1);
        cout << (k == tree.count_less(p, LLONG_MAX) ? 2147483647LL
                                                    : tree.kth(p, k + 1))
             << '\n';
    }
}

// link-cut-tree
// 动态树  https://www.luogu.com.cn/problem/P3690
int n, m;
cin >> n >> m;
LinkCutTree t(n);
for (int i = 1; i <= n; ++i) {
    ull v;
    cin >> v;
    t.set(i, v);
}
while (m--) {
    int op, x, y;
    cin >> op >> x >> y;
    if (op == 0)
        cout << t.path_xor(x, y).value() << '\n';
    if (op == 1)
        t.link(x, y);
    if (op == 2)
        t.cut(x, y);
    if (op == 3)
        t.set(x, y);
}

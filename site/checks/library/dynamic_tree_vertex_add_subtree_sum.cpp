// ett
int n, q;
cin >> n >> q;
vector<ll> a(n + 1);
EulerTourTree tree(n, 20261214);
for (int i = 1; i <= n; ++i) {
    cin >> a[i];
    tree.set(i, a[i]);
}
for (int i = 1; i < n; ++i) {
    int u, v;
    cin >> u >> v;
    assert(tree.link(u + 1, v + 1));
}
while (q--) {
    int op, u, v;
    cin >> op >> u >> v;
    if (op == 0) {
        int w, x;
        cin >> w >> x;
        assert(tree.cut(u + 1, v + 1));
        assert(tree.link(w + 1, x + 1));
    } else if (op == 1) {
        a[u + 1] += v;
        tree.set(u + 1, a[u + 1]);
    } else {
        assert(tree.cut(u + 1, v + 1));
        cout << (ll)tree.component(u + 1).second << '\n';
        assert(tree.link(u + 1, v + 1));
    }
}

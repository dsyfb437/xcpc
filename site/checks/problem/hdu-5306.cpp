// segment-tree-beats
// Gorgeous Sequence  https://acm.hdu.edu.cn/showproblem.php?pid=5306
int t;
cin >> t;
while (t--) {
    int n, m;
    cin >> n >> m;
    vector<ll> a(n);
    for (ll &x : a)
        cin >> x;
    SegmentTreeBeats tree(a);
    while (m--) {
        int op, l, r;
        cin >> op >> l >> r;
        --l;
        if (op == 0) {
            ll x;
            cin >> x;
            tree.chmin(l, r, x);
        } else if (op == 1)
            cout << tree.maximum(l, r) << '\n';
        else
            cout << (ll)tree.sum(l, r) << '\n';
    }
}

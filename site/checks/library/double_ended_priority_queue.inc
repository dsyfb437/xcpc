// Keep opposite heaps in sync by lazily removing values with zero multiplicity.
int root = 0;
PairingHeap lo;
unordered_map<ll, int> count;
int n, q;
cin >> n >> q;
for (int i = 0; i < n + q; ++i) {
    int op = 0;
    if (i >= n)
        cin >> op;
    if (!op) {
        ll x;
        cin >> x;
        lo.push(x);
        hi.push(root, -x);
        ++count[x];
    } else if (op == 1) {
        while (!count[lo.top()])
            lo.pop();
        ll x = lo.top();
        lo.pop();
        --count[x];
        cout << x << '\n';
    } else {
        while (!count[-hi.top(root)])
            hi.pop(root);
        ll x = -hi.pop(root);
        --count[x];
        cout << x << '\n';
    }
}

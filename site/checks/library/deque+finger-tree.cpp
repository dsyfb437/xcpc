// finger-tree
FingerTree<ll> a;
int q;
cin >> q;
while (q--) {
    int op;
    ll x;
    cin >> op;
    if (op == 0 || op == 1 || op == 4)
        cin >> x;
    if (op == 0)
        a = a.push_front(x);
    if (op == 1)
        a = a.push_back(x);
    if (op == 2)
        a = a.pop_front();
    if (op == 3)
        a = a.pop_back();
    if (op == 4)
        cout << a.at(x) << '\n';
}

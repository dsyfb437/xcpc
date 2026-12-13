// block-list
BlockList<ll> a(750);
int q;
cin >> q;
while (q--) {
    int op;
    ll x;
    cin >> op;
    if (op == 0 || op == 1 || op == 4)
        cin >> x;
    if (op == 0)
        a.insert(0, x);
    if (op == 1)
        a.insert(a.size(), x);
    if (op == 2)
        a.erase(0);
    if (op == 3)
        a.erase(a.size() - 1);
    if (op == 4)
        cout << a.at(x) << '\n';
}

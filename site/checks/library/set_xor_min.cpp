// xor-trie
int q;
cin >> q;
XorTrie xt;
while (q--) {
    int op;
    uint32_t x;
    cin >> op >> x;
    if (op == 0) {
        if (xt.best(x, false) != 0u)
            xt.insert(x);
    }
    if (op == 1)
        xt.erase(x);
    if (op == 2)
        cout << *xt.best(x, false) << '\n';
}

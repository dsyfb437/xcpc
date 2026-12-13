int n, q;
cin >> n >> q;
auto insert = [&](ll x) {
    if (st.count_less(x + 1) == st.count_less(x))
        st.insert(x);
};
while (n--) {
    ll x;
    cin >> x;
    insert(x);
}
while (q--) {
    int op;
    ll x;
    cin >> op >> x;
    if (op == 0)
        insert(x);
    if (op == 1)
        st.erase(x);
    if (op == 2)
        cout << st.kth((int)x).value_or(-1) << '\n';
    if (op == 3)
        cout << st.count_less(x + 1) << '\n';
    if (op == 4)
        cout << st.kth(st.count_less(x + 1)).value_or(-1) << '\n';
    if (op == 5)
        cout << st.kth(st.count_less(x) + 1).value_or(-1) << '\n';
}

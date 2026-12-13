// pbds
int n, q;
cin >> n >> q;
OrderedSet<ll> st;
for (int i = 0; i < n; ++i) {
    ll x;
    cin >> x;
    st.insert(x);
}
auto kth = [&](ll i) {
    auto p = st.find_by_order(i);
    return p == st.end() ? -1LL : *p;
};
while (q--) {
    int op;
    ll x;
    cin >> op >> x;
    if (op == 0)
        st.insert(x);
    if (op == 1)
        st.erase(x);
    if (op == 2)
        cout << kth(x - 1) << '\n';
    if (op == 3)
        cout << st.order_of_key(x + 1) << '\n';
    if (op == 4)
        cout << kth(ll(st.order_of_key(x + 1)) - 1) << '\n';
    if (op == 5)
        cout << kth(st.order_of_key(x)) << '\n';
}

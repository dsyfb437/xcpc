// gp-hash-table custom-hash
int q;
cin >> q;
GpHashMap<ll, ll, SplitMixHash> d;
while (q--) {
    int t;
    ll key, val;
    cin >> t >> key;
    if (!t) {
        cin >> val;
        d[key] = val;
    } else
        cout << d[key] << '\n';
}

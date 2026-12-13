// bsgs
int m, q;
ll x, y;
cin >> q;
while (q--) {
    cin >> x >> y >> m;
    cout << discrete_log(x, y, m) << '\n';
}

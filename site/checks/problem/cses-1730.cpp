// nim
// Nim Game I  https://cses.fi/problemset/task/1730/
int t;
cin >> t;
while (t--) {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (ll &x : a)
        cin >> x;
    cout << (nim_move(a) ? "first" : "second") << '\n';
}

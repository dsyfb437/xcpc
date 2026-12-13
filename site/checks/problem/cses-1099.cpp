// staircase-nim
// Stair Game  https://cses.fi/problemset/task/1099/
int t;
cin >> t;
while (t--) {
    int n;
    cin >> n;
    vector<ll> a(n);
    for (ll &x : a)
        cin >> x;
    cout << (staircase_first_wins(a) ? "first" : "second") << '\n';
}

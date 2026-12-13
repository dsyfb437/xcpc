// grid-sums
// Forest Queries  https://cses.fi/problemset/task/1652/
int n, q;
cin >> n >> q;
vector a(n, vector<ll>(n));
for (auto &row : a)
    for (ll &v : row) {
        char c;
        cin >> c;
        v = c == '*';
    }
GridSum grid(a);
while (q--) {
    int x, y, r, s;
    cin >> x >> y >> r >> s;
    cout << grid.sum(x - 1, y - 1, r, s) << '\n';
}

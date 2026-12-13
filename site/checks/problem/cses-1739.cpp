// fenwick2d
// Forest Queries II  https://cses.fi/problemset/task/1739/
int n, q;
cin >> n >> q;
vector<string> a(n);
Fenwick2D bit(n, n);
for (int i = 0; i < n; ++i) {
    cin >> a[i];
    for (int j = 0; j < n; ++j)
        if (a[i][j] == '*')
            bit.add(i + 1, j + 1, 1);
}
while (q--) {
    int op, x, y;
    cin >> op >> x >> y;
    if (op == 1) {
        char &c = a[x - 1][y - 1];
        bit.add(x, y, c == '*' ? -1 : 1);
        c = c == '*' ? '.' : '*';
    } else {
        int r, s;
        cin >> r >> s;
        cout << bit.sum(r, s) - bit.sum(x - 1, s) - bit.sum(r, y - 1) +
                    bit.sum(x - 1, y - 1)
             << '\n';
    }
}

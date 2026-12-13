// pell
// Pell 方程  https://www.luogu.com.cn/problem/P14551
// Restrict n to instances whose fundamental solution fits the template's ull.
int t;
cin >> t;
while (t--) {
    ull n;
    cin >> n;
    auto r = pell_minimum(n);
    if (!r) {
        cout << "-1 -1\n-1 -1\n";
        continue;
    }
    auto [x, y] = *r;
    cout << x << ' ' << y << '\n';
    // A fundamental unit of norm -1, when it exists, squares to x+y sqrt(n).
    ull a = sqrt((ld)(x - 1) / 2);
    if (a && 2 * a * a == x - 1 && y % (2 * a) == 0)
        cout << a << ' ' << y / (2 * a) << '\n';
    else
        cout << "-1 -1\n";
}

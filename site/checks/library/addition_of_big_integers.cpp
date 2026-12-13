// bigint
int T;
cin >> T;
while (T--) {
    string x, y;
    cin >> x >> y;
    bool sx = x.front() == '-', sy = y.front() == '-';
    BigInt a(string_view(x).substr(sx)), b(string_view(y).substr(sy));
    if (a < b) {
        swap(a, b);
        swap(sx, sy);
    }
    BigInt z = sx == sy ? a + b : a - b;
    if (sx && z != BigInt(0))
        cout << '-';
    cout << z.str() << '\n';
}

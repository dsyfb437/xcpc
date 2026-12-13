// continued-fraction
int t;
cin >> t;
while (t--) {
    ull n, x, y;
    cin >> n >> x >> y;
    pair<ull, ull> older{0, 1}, prev{1, 0};
    for (auto cur : convergents(continued_fraction(x, y))) {
        if (max(cur.first, cur.second) > n) {
            // The first convergent outside the box is replaced by the last admissible semiconvergent.
            auto [a, b] = older;
            auto [c, d] = prev;
            ull k = n;
            if (c)
                k = min(k, (n - a) / c);
            if (d)
                k = min(k, (n - b) / d);
            older = {a + k * c, b + k * d};
            break;
        }
        older = prev;
        prev = cur;
    }
    if (prev.first * y == prev.second * x)
        older = prev;
    if (older.first * prev.second > prev.first * older.second)
        swap(older, prev);
    cout << older.first << ' ' << older.second << ' ' << prev.first << ' '
         << prev.second << '\n';
}

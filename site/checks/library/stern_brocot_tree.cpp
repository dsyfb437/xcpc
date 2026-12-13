// stern-brocot
using Path = vector<pair<char, ull>>;
auto read_path = []() {
    ull a, b;
    cin >> a >> b;
    return stern_brocot_path(a, b);
};
int t;
cin >> t;
while (t--) {
    string op;
    cin >> op;
    Path path;
    if (op == "DECODE_PATH") {
        int k;
        cin >> k;
        path.resize(k);
        for (auto &[c, len] : path)
            cin >> c >> len;
    } else if (op == "LCA") {
        auto a = read_path();
        auto b = read_path();
        for (size_t i = 0;
             i < min(a.size(), b.size()) && a[i].first == b[i].first; ++i) {
            path.emplace_back(a[i].first, min(a[i].second, b[i].second));
            if (a[i] != b[i])
                break;
        }
    } else if (op == "ANCESTOR") {
        ull depth;
        cin >> depth;
        for (auto [c, len] : read_path()) {
            if (!depth)
                break;
            len = min(depth, len);
            path.emplace_back(c, len);
            depth -= len;
        }
        if (depth) {
            cout << "-1\n";
            continue;
        }
    } else {
        path = read_path();
    }
    if (op == "ENCODE_PATH") {
        cout << path.size();
        for (auto [c, len] : path)
            cout << ' ' << c << ' ' << len;
        cout << '\n';
        continue;
    }
    // Maintain the two fractions bracketing the current mediant.
    ull a = 0, b = 1, c = 1, d = 0;
    for (auto [dir, len] : path) {
        if (dir == 'L') {
            c += len * a;
            d += len * b;
        } else {
            a += len * c;
            b += len * d;
        }
    }
    if (op == "RANGE")
        cout << a << ' ' << b << ' ' << c << ' ' << d << '\n';
    else {
        assert(stern_brocot_path(a + c, b + d) == path);
        cout << a + c << ' ' << b + d << '\n';
    }
}

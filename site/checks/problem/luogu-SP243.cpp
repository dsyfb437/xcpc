// stable-matching
// STABLEMP  https://www.luogu.com.cn/problem/SP243
int t;
cin >> t;
while (t--) {
    int n;
    cin >> n;
    auto read = [&]() {
        vector a(n, vector<int>(n));
        for (int i = 0; i < n; i++) {
            int id;
            cin >> id;
            for (int &x : a[id - 1]) {
                cin >> x;
                --x;
            }
        }
        return a;
    };
    auto women = read();
    auto men = read();
    auto mate = stable_matching(men, women);
    for (int i = 0; i < n; ++i)
        cout << i + 1 << ' ' << mate[i] + 1 << '\n';
}

// manacher
string s;
cin >> s;
auto [a, b] = manacher(s);
for (int i = 0; i < (int)s.size(); ++i) {
    if (i)
        cout << b[i] * 2 << ' ';
    cout << a[i] * 2 - 1 << ' ';
}
cout << '\n';

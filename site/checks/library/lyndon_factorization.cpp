// lyndon
string s;
cin >> s;
cout << 0;
for (auto [l, r] : lyndon_factorization(s))
    cout << ' ' << r;
cout << '\n';

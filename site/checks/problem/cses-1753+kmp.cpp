// kmp
// String Matching  https://cses.fi/problemset/task/1753/
string s, t;
cin >> s >> t;
cout << kmp_match(s, t).size() << '\n';

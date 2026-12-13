// hash
// String Matching  https://cses.fi/problemset/task/1753/
string s, t;
cin >> s >> t;
Hash a(s), b(t);
int count = 0;
for (size_t i = 0; i + t.size() <= s.size(); ++i)
    count += a.sub(i, i + t.size()) == b.sub(0, t.size());
cout << count << '\n';

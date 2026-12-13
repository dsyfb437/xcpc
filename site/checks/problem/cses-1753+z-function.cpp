// z-function
// String Matching  https://cses.fi/problemset/task/1753/
string s, t;
cin >> s >> t;
auto z = z_function(t + '#' + s);
cout << count(z.begin() + t.size() + 1, z.end(), (int)t.size()) << '\n';

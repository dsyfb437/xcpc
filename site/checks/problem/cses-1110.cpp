// min-representation
// Minimal Rotation  https://cses.fi/problemset/task/1110/
string s;
cin >> s;
int k = minimum_rotation(s);
cout << s.substr(k) << s.substr(0, k) << '\n';

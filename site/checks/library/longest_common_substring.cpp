// suffix-array
string s, t;
cin >> s >> t;
int n = s.size();
string a = s + '#' + t;
auto sa = suffix_array(a);
auto lcp = lcp_array(a, sa);
int len = 0, x = 0, y = 0;
for (int i = 1; i < (int)sa.size(); ++i) {
    int u = sa[i - 1], v = sa[i];
    if (u > v)
        swap(u, v);
    if (u < n && v > n && lcp[i] > len) {
        len = lcp[i];
        x = u;
        y = v - n - 1;
    }
}
cout << x << ' ' << x + len << ' ' << y << ' ' << y + len << '\n';

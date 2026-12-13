// dp-of-dp
// Many LCS  https://atcoder.jp/contests/abc391/tasks/abc391_g
int n, m;
string s;
cin >> n >> m >> s;
auto a = lcs_length_counts(s, "abcdefghijklmnopqrstuvwxyz", m, 998244353);
for (int i = 0; i <= n; i++)
    cout << a[i] << " \n"[i == n];

// stirling
// Stirling Number of the First Kind  https://judge.yosupo.jp/problem/stirling_number_of_the_first_kind
int n;
cin >> n;
const int p = 998244353;
auto row = stirling_table(n, p, true)[n];
for (int k = 0; k <= n; k++) {
    int v = row[k];
    if ((n - k) % 2 && v)
        v = p - v;
    cout << v << " \n"[k == n];
}

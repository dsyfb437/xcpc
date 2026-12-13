// probability-dp
// Journey  https://atcoder.jp/contests/abc194/tasks/abc194_d
int n;
cin >> n;
vector<vector<pair<int, ld>>> moves(n + 1);
for (int i = 1; i < n; i++) {
    moves[i] = {{i, (ld)i / n}, {i + 1, (ld)(n - i) / n}};
}
cout << fixed << setprecision(12) << expected_absorption(moves)[1] << '\n';

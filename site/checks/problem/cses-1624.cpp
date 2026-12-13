// search-backtracking
// Chessboard and Queens  https://cses.fi/problemset/task/1624/
vector<string> board(8);
for (auto &r : board)
    cin >> r;
int ans = 0;
enumerate_n_queens(8, [&](const vector<int> &q) {
    for (int i = 0; i < 8; i++)
        if (board[i][q[i]] == '*')
            return;
    ++ans;
});
cout << ans << '\n';

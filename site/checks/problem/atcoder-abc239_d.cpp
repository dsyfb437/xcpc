// partizan
// Prime Sum Game  https://atcoder.jp/contests/abc239/tasks/abc239_d
int a, b, c, d;
cin >> a >> b >> c >> d;
auto prime = [](int x) {
    for (int p = 2; p * p <= x; p++)
        if (x % p == 0)
            return false;
    return true;
};
// State 0 is terminal. State 1 gives the left player one last move.
int root = b + 2;
vector<vector<int>> left(root + 1), right(root + 1);
left[1] = {0};
for (int x = a; x <= b; x++) {
    left[root].push_back(x + 1);
    for (int y = c; y <= d; y++)
        right[x + 1].push_back(prime(x + y) ? 0 : 1);
}
cout << (partizan_outcomes(left, right)[root].left_starts ? "Takahashi" : "Aoki")
     << '\n';

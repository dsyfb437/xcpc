// 15-puzzle
// 15 Puzzle  https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ALDS1_13_C
array<int, 16> a;
for (int &x : a)
    cin >> x;
cout << solve_15_puzzle(a).value().size() << '\n';

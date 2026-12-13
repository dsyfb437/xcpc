// search-ida-star
// 8 Puzzle  https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ALDS1_13_B
using Board = array<int, 9>;
Board a, goal = {1, 2, 3, 4, 5, 6, 7, 8, 0};
for (int &v : a)
    cin >> v;
auto neighbors = [](Board b) {
    int i = find(b.begin(), b.end(), 0) - b.begin();
    vector<Board> next;
    for (int j : {i - 1, i + 1, i - 3, i + 3})
        if (0 <= j && j < 9 && abs(i / 3 - j / 3) + abs(i % 3 - j % 3) == 1) {
            next.push_back(b);
            swap(next.back()[i], next.back()[j]);
        }
    return next;
};
auto estimate = [](const Board &b) {
    int sum = 0;
    for (int i = 0; i < 9; i++)
        if (b[i]) {
            int j = b[i] - 1;
            sum += abs(i / 3 - j / 3) + abs(i % 3 - j % 3);
        }
    return sum;
};
auto path = ida_star_path(a, goal, 31, neighbors, estimate);
assert(!path.empty() && path.front() == a && path.back() == goal);
cout << path.size() - 1 << '\n';

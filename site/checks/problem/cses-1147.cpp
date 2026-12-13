// hoverline
// Maximum Building I  https://cses.fi/problemset/task/1147/
int n, m;
cin >> n >> m;
vector<string> g(n);
for (auto &row : g) {
    cin >> row;
    for (char &ch : row)
        ch = ch == '.' ? '1' : '0';
}
cout << largest_ones_rectangle(g) << '\n';

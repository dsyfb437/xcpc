// plug-dp
// 插头 DP  https://www.luogu.com.cn/problem/P5056
// On the small brute-force grids, the number of undirected cycles is below the modulus.
int n, m;
cin >> n >> m;
vector<string> grid(n);
for (auto &row : grid) {
    cin >> row;
    replace(row.begin(), row.end(), '*', '#');
}
cout << grid_hamilton_cycles(grid, 1000000007) << '\n';

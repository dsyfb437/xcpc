// monotone-queue-opt int128
// 宝物筛选  https://www.luogu.com.cn/problem/P1776
int n, W;
cin >> n >> W;
vector<tuple<int, ll, int>> items(n);
for (auto &[w, v, m] : items)
    cin >> v >> w >> m;
cout << bounded_knapsack(items, W) << '\n';

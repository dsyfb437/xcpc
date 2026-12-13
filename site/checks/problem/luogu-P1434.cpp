// memo
// 滑雪  https://www.luogu.com.cn/problem/P1434
int n, m;
cin >> n >> m;
vector a(n, vector<int>(m));
for (auto &row : a)
    for (int &x : row)
        cin >> x;
cout << longest_increasing_grid_path(a) << '\n';

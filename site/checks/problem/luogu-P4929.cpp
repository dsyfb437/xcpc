// search-dlx
// 舞蹈链  https://www.luogu.com.cn/problem/P4929
int n, m;
cin >> n >> m;
DancingLinks dlx(m);
for (int i = 1; i <= n; ++i) {
    vector<int> cols;
    for (int j = 0; j < m; ++j) {
        int x;
        cin >> x;
        if (x)
            cols.push_back(j);
    }
    if (!cols.empty())
        dlx.add_row(i, cols);
}
auto ans = dlx.solve();
if (!ans) {
    cout << "No Solution!\n";
    return;
}
for (int i : *ans)
    cout << i << ' ';
cout << '\n';

// pq-tree
// Matrix  https://www.luogu.com.cn/problem/CF243E
int n;
cin >> n;
vector<string> a(n);
for (auto &row : a)
    cin >> row;
PQTree order(n);
for (auto &row : a) {
    vector<int> ones;
    for (int i = 0; i < n; ++i)
        if (row[i] == '1')
            ones.push_back(i);
    if (!order.constrain(ones)) {
        cout << "NO\n";
        return;
    }
}
auto perm = order.frontier();
cout << "YES\n";
for (auto &row : a) {
    for (int i : perm)
        cout << row[i];
    cout << '\n';
}

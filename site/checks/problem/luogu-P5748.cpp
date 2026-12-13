// bell
// 集合划分计数  https://www.luogu.com.cn/problem/P5748
int t;
cin >> t;
vector<int> q(t);
for (int &x : q)
    cin >> x;
auto b = bell_table(*max_element(q.begin(), q.end()), 998244353);
for (int n : q)
    cout << b[n] << '\n';

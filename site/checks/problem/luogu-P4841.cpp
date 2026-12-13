// graph-enumeration
// 城市规划  https://www.luogu.com.cn/problem/P4841
// The recurrence is quadratic. Exercise all labeled graphs up to six vertices.
int n;
cin >> n;
cout << connected_graph_counts(n, 1004535809)[n] << '\n';

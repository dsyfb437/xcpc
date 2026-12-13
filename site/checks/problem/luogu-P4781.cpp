// lagrange
// 拉格朗日插值  https://www.luogu.com.cn/problem/P4781
int n, k;
cin >> n >> k;
vector<int> x(n), y(n);
for (int i = 0; i < n; ++i)
    cin >> x[i] >> y[i];
cout << lagrange_eval(x, y, k, 998244353) << '\n';

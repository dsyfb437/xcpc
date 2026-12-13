// merge-sort
// 逆序对  https://www.luogu.com.cn/problem/P1908
int n;
cin >> n;
vector<ll> a(n);
for (auto &x : a)
    cin >> x;
cout << count_inversions(a) << '\n';

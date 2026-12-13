// two-pointers
// Books  https://www.luogu.com.cn/problem/CF279B
int n;
ll t;
cin >> n >> t;
vector<int> a(n);
for (int &x : a)
    cin >> x;
cout << longest_window(a, t) << '\n';

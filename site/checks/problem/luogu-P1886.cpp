// monotonic
// 滑动窗口  https://www.luogu.com.cn/problem/P1886
int n, k;
cin >> n >> k;
vector<ll> a(n);
for (auto &v : a)
    cin >> v;
for (ll sign : {1, -1}) {
    auto b = window_min(a, k);
    for (int i = 0; i < (int)b.size(); ++i)
        cout << sign * b[i] << (i + 1 == (int)b.size() ? '\n' : ' ');
    for (auto &x : a)
        x = -x;
}

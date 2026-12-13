// discretization fenwick
// 逆序对  https://www.luogu.com.cn/problem/P1908
int n;
cin >> n;
vector<ll> a(n);
for (auto &x : a)
    cin >> x;
auto b = discretize(a);
Fenwick fw(n);
ll count = 0;
for (int i = n - 1; i >= 0; --i) {
    count += fw.sum(b[i] - 1);
    fw.add(b[i], 1);
}
cout << count << '\n';

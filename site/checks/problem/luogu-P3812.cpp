// linear-basis
// 线性基  https://www.luogu.com.cn/problem/P3812
int n;
cin >> n;
LinearBasis b;
while (n--) {
    ll x;
    cin >> x;
    b.insert(x);
}
cout << b.max_xor() << '\n';

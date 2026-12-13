// ternary-search
// 三分  https://www.luogu.com.cn/problem/P3382
int n;
ld l, r;
cin >> n >> l >> r;
vector<ld> a(n + 1);
for (ld &x : a)
    cin >> x;
auto f = [&](ld x) {
    ld y = 0;
    for (ld c : a)
        y = y * x + c;
    return y;
};
cout << fixed << setprecision(12) << ternary_max_real(l, r, f) << '\n';

// numerical-integration
// 自适应辛普森法 1  https://www.luogu.com.cn/problem/P4525
ld a, b, c, d, l, r;
cin >> a >> b >> c >> d >> l >> r;
auto f = [&](ld x) { return (c * x + d) / (a * x + b); };
cout << fixed << setprecision(6) << adaptive_simpson(f, l, r) << '\n';

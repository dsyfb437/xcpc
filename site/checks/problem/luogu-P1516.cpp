// congruence-equation
// 青蛙的约会  https://www.luogu.com.cn/problem/P1516
ll x, y, m, n, l;
cin >> x >> y >> m >> n >> l;
auto ans = linear_congruence(m - n, y - x, l);
if (ans)
    cout << ans->first << '\n';
else
    cout << "Impossible\n";

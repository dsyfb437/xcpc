// mod-shortest
// 跳楼机  https://www.luogu.com.cn/problem/P3403
ll h;
int a, b, c;
cin >> h >> a >> b >> c;
auto d = residue_shortest({a, b, c});
ll ans = 0;
for (ll v : d)
    if (v != RESIDUE_INF && v < h)
        ans += (h - 1 - v) / (ll)d.size() + 1;
cout << ans << '\n';

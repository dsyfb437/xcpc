// bezout
// S = 1  https://atcoder.jp/contests/abc340/tasks/abc340_f
ll x, y;
cin >> x >> y;
auto p = bezout_solution(-y, x, 2);
if (p)
    cout << (ll)p->first << ' ' << (ll)p->second << '\n';
else
    cout << -1 << '\n';

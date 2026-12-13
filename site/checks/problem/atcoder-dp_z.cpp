// slope-opt
// Frog 3  https://atcoder.jp/contests/dp/tasks/dp_z
int n;
ll c;
cin >> n >> c;
MonotoneCHT hull;
ll dp = 0;
for (int i = 0; i < n; i++) {
    ll h;
    cin >> h;
    if (i)
        dp = (ll)hull.query(h) + h * h + c;
    hull.add(-2 * h, dp + h * h);
}
cout << dp << '\n';

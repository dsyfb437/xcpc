// quadrangle-opt
// Slimes  https://atcoder.jp/contests/dp/tasks/dp_n
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
cout << (ll)knuth_stone_merge(a) << '\n';

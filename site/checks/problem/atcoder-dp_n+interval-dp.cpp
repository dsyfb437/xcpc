// interval-dp
// Slimes  https://atcoder.jp/contests/dp/tasks/dp_n
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
cout << (ll)stone_merge_cost(a) << '\n';

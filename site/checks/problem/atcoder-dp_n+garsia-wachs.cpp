// garsia-wachs
// Slimes  https://atcoder.jp/contests/dp/tasks/dp_n
int n;
cin >> n;
vector<ll> a(n);
for (ll &v : a)
    cin >> v;
cout << garsia_wachs_cost(a) << '\n';

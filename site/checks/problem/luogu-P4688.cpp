// mo-bitset
// 掉进兔子洞  https://www.luogu.com.cn/problem/P4688
int n, m;
cin >> n >> m;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<array<pii, 3>> q(m);
for (auto &ranges : q)
    for (auto &[l, r] : ranges) {
        cin >> l >> r;
        --l;
    }
for (ll x : mo_three_range_deletions<100000>(a, q, 20))
    cout << x << '\n';

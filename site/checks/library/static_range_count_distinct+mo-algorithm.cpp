// mo-algorithm
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<pii> queries(q);
for (auto &[l, r] : queries)
    cin >> l >> r;
for (auto v : mo_distinct(a, queries))
    cout << v << '\n';

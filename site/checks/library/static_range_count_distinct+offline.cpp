// offline
int n, q;
cin >> n >> q;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<pii> queries(q);
for (auto &[l, r] : queries)
    cin >> l >> r;
for (auto v : offline_distinct_counts(a, queries))
    cout << v << '\n';

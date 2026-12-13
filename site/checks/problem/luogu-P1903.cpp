// modifiable-mo
// 带修莫队  https://www.luogu.com.cn/problem/P1903
int n, m;
cin >> n >> m;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<MoOperation> ops;
while (m--) {
    char op;
    int i, x;
    cin >> op >> i >> x;
    if (op == 'Q')
        ops.emplace_back(MoQuery{i - 1, x});
    else
        ops.emplace_back(MoChange{i - 1, x});
}
for (int x : mo_distinct_with_updates(a, ops))
    cout << x << '\n';

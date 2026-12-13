// max-weight-closure
// 最大获利  https://www.luogu.com.cn/problem/P4174
int n, m;
cin >> n >> m;
vector<ll> weight(n + m);
vector<pii> edges;
for (int i = 0; i < n; ++i) {
    cin >> weight[i];
    weight[i] = -weight[i];
}
for (int i = n; i < n + m; ++i) {
    int a, b;
    cin >> a >> b >> weight[i];
    edges.emplace_back(i, a - 1);
    edges.emplace_back(i, b - 1);
}
cout << maximum_weight_closure(weight, edges).first << '\n';

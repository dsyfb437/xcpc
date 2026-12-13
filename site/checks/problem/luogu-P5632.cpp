// stoer-wagner
// Stoer-Wagner  https://www.luogu.com.cn/problem/P5632
int n, m;
cin >> n >> m;
vector w(n, vector<ll>(n));
while (m--) {
    int a, b;
    ll c;
    cin >> a >> b >> c;
    --a;
    --b;
    w[a][b] += c;
    w[b][a] += c;
}
cout << stoer_wagner(w) << '\n';

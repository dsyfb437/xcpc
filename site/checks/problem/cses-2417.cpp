// mobius
// Counting Coprime Pairs  https://cses.fi/problemset/task/2417/
int n;
cin >> n;
vector<int> a(n);
for (int &x : a)
    cin >> x;
int m = *max_element(a.begin(), a.end());
auto mu = mobius_table(m);
vector<int> freq(m + 1);
for (int x : a)
    ++freq[x];
ll ans = 0;
for (int d = 1; d <= m; ++d) {
    ll cnt = 0;
    for (int j = d; j <= m; j += d)
        cnt += freq[j];
    ans += mu[d] * cnt * (cnt - 1) / 2;
}
cout << ans << '\n';

// combination
int t, p, mx = 0;
cin >> t >> p;
vector<pii> qs(t);
for (auto &[n, k] : qs) {
    cin >> n >> k;
    mx = max(mx, n);
}
Comb comb(mx, p);
for (auto [n, k] : qs)
    cout << comb.C(n, k) << "\n";

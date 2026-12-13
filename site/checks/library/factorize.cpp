// pollard-rho
int q;
ll x;
cin >> q;
while (q--) {
    cin >> x;
    auto factors = pollard_factor(x, 437);
    cout << factors.size();
    for (auto f : factors)
        cout << ' ' << f;
    cout << '\n';
}

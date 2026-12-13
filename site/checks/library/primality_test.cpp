// miller-rabin
int q;
ll x;
cin >> q;
while (q--) {
    cin >> x;
    cout << (miller_rabin(x) ? "Yes\n" : "No\n");
}

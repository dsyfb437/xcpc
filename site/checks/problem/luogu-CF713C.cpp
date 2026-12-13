// slope-trick
// Sonya and Problem Without a Legend  https://www.luogu.com.cn/problem/CF713C
int n;
cin >> n;
SlopeTrick f;
for (int i = 0; i < n; i++) {
    ll x;
    cin >> x;
    // Subtract the index and minimize over all smaller previous values.
    f.right = {};
    f.add_abs(x - i);
}
cout << (ll)f.minimum() << '\n';

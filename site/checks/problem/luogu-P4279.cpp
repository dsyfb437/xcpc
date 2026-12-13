// anti-nim
// 小约翰的游戏  https://www.luogu.com.cn/problem/P4279
int t;
cin >> t;
while (t--) {
    int n;
    cin >> n;
    vector<ll> p(n);
    for (ll &x : p)
        cin >> x;
    cout << (misere_nim_first_wins(p) ? "John" : "Brother") << '\n';
}

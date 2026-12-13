// div-blocks
// Sum of Divisors  https://cses.fi/problemset/task/1082/
ll n;
cin >> n;
const ll mod = 1000000007;
ll ans = 0;
div_blocks(n, [&](ll l, ll r, ll q) {
    __int128 s = (__int128)(l + r) * (r - l + 1) / 2;
    ans = (ans + s * q) % mod;
});
cout << ans << '\n';

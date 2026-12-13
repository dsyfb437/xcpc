// wqs-binary-search
// 种树  https://www.luogu.com.cn/problem/P1484
int n, k;
cin >> n >> k;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
auto best = [&](ll penalty) {
    pair<ll, int> prev{}, cur{};
    for (ll x : a) {
        pair<ll, int> take{prev.first + x - penalty, prev.second + 1};
        prev = cur;
        cur = max(cur, take);
    }
    return cur;
};
auto [v, c] = best(0);
cout << (c <= k ? v : (ll)*wqs_max_exact(k, 0, 1000001, best)) << '\n';

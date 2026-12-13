// binary-search
// Factory Machines  https://cses.fi/problemset/task/1620/
int n;
ll t;
cin >> n >> t;
vector<ll> a(n);
for (auto &x : a)
    cin >> x;
cout << first_true(0, t * (*min_element(a.begin(), a.end())), [&](ll time) {
    ll sum = 0;
    for (ll x : a) {
        sum += time / x;
        if (sum >= t)
            return true;
    }
    return false;
}) << '\n';

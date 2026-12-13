// min25-sieve
ll n;
cin >> n;
cout << min25_sum(n, 998244353, {-1, 1, 0}, [](ll p, int, ll pe) {
    return pe - pe / p;
}) << '\n';

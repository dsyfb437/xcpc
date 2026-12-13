// du-sieve
ll n;
cin >> n;
DuSieve d(min(3200000LL, n));
cout << ll(d.phi(n) % 998244353) << "\n";

// matrix-pow
// Fibonacci Numbers  https://cses.fi/problemset/task/1722/
ll n;
cin >> n;
cout << mat_pow({{1, 1}, {1, 0}}, n, 1000000007)[0][1] << '\n';

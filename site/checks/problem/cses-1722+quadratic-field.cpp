// quadratic-field
// Fibonacci Numbers  https://cses.fi/problemset/task/1722/
ull n;
cin >> n;
const int p = 1000000007, half = (p + 1) / 2;
// In F_p[sqrt(5)], twice the coefficient of sqrt(5) in phi^n is F_n.
QuadraticField field(p, 5);
auto [a, b] = field.power({half, half}, n);
cout << 2LL * b % p << '\n';

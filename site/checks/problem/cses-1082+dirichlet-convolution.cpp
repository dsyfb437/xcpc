// dirichlet-convolution
// Sum of Divisors  https://cses.fi/problemset/task/1082/
// Compute every sigma(i) as (id * 1)(i) for small n.
int n;
cin >> n;
const int p = 1000000007;
vector<int> id(n + 1), one(n + 1, 1);
iota(id.begin(), id.end(), 0);
auto a = dirichlet_convolution(id, one, p);
cout << accumulate(a.begin() + 1, a.end(), 0LL) % p << '\n';

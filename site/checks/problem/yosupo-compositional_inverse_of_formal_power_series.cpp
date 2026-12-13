// lagrange-inversion
// Compositional Inverse of Formal Power Series  https://judge.yosupo.jp/problem/compositional_inverse_of_formal_power_series
// Extract the coefficients individually for small polynomials.
int n;
cin >> n;
vector<int> f(n);
for (int &x : f)
    cin >> x;
for (int i = 0; i < n; i++)
    cout << inverse_composition_coefficient(f, i) << " \n"[i + 1 == n];

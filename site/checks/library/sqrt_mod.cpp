// quadratic-residue
int m, q;
ll x;
cin >> q;
while (q--) {
    cin >> x >> m;
    cout << sqrt_mod_prime(x, m) << '\n';
}

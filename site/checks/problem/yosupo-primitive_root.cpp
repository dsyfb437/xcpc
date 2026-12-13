// primitive-root
// Primitive Root  https://judge.yosupo.jp/problem/primitive_root
// Prime moduli within the int interface.
int q;
cin >> q;
while (q--) {
    int p;
    cin >> p;
    cout << primitive_root_prime(p) << '\n';
}

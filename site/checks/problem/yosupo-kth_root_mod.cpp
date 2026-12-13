// high-residue
// K-th Root (Mod)  https://judge.yosupo.jp/problem/kth_root_mod
int t;
cin >> t;
while (t--) {
    int k, y, p;
    cin >> k >> y >> p;
    if (k == 0) {
        cout << (y == 1 ? 1 : -1) << '\n';
        continue;
    }
    auto roots = roots_mod_prime(y, k, p);
    cout << (roots.empty() ? -1 : roots.front()) << '\n';
}

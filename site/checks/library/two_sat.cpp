// two-sat
int n, m, u, v;
ll x;
string s;
cin >> s >> s >> n >> m;
TwoSAT t(n);
while (m--) {
    cin >> u >> v >> x;
    t.add_clause(abs(u), u > 0, abs(v), v > 0);
}
auto a = t.solve();
if (a.empty())
    cout << "s UNSATISFIABLE\n";
else {
    cout << "s SATISFIABLE\nv ";
    for (int i = 1; i <= n; ++i)
        cout << (a[i] ? i : -i) << ' ';
    cout << "0\n";
}

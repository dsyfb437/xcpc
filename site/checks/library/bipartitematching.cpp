// hopcroft-karp
int n, m, q, u, v;
cin >> n >> m >> q;
HopcroftKarp t(n, m);
while (q--) {
    cin >> u >> v;
    t.add_edge(u + 1, v + 1);
}
cout << t.max_matching() << '\n';
for (int i = 1; i <= n; ++i)
    if (t.match_l[i])
        cout << i - 1 << ' ' << t.match_l[i] - 1 << '\n';

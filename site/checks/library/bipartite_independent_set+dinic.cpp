// dinic
int L, R, M;
cin >> L >> R >> M;
int n = L + R, s = n + 1, t = n + 2;
Dinic f(t);
for (int i = 1; i <= L; i++)
    f.add_edge(s, i, 1);
for (int i = L + 1; i <= n; i++)
    f.add_edge(i, t, 1);
for (int i = 0; i < M; i++) {
    int u, v;
    cin >> u >> v;
    f.add_edge(u + 1, v + 1 + L, 1);
}
ll value = f.max_flow(s, t);
auto left = [&](int i) { return f.level[i] >= 0; };
cout << n - value << '\n';
for (int i = 1; i <= n; i++)
    if (left(i) == (i <= L))
        cout << i - 1 << ' ';
cout << '\n';

// min-cut
int L, R, M;
cin >> L >> R >> M;
int n = L + R, s = n + 1, t = n + 2;
MinCutFlow f(t + 1);
for (int i = 1; i <= L; i++)
    f.add(s, i, 1);
for (int i = L + 1; i <= n; i++)
    f.add(i, t, 1);
for (int i = 0; i < M; i++) {
    int u, v;
    cin >> u >> v;
    f.add(u + 1, v + 1 + L, 1);
}
ll value = f.flow(s, t);
auto a = f.reachable(s);
auto left = [&](int i) { return a[i]; };
cout << n - value << '\n';
for (int i = 1; i <= n; i++)
    if (left(i) == (i <= L))
        cout << i - 1 << ' ';
cout << '\n';

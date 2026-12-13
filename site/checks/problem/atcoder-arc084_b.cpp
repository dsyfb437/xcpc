// zero-one-bfs
// Small Multiple  https://atcoder.jp/contests/abc077/tasks/arc084_b
int k;
cin >> k;
vector<vector<pii>> g(k + 1);
for (int i = 0; i < k; ++i) {
    g[i + 1].emplace_back(i * 10 % k + 1, 0);
    g[i + 1].emplace_back((i + 1) % k + 1, 1);
}
cout << zero_one_bfs(g, 2)[1] + 1 << '\n';

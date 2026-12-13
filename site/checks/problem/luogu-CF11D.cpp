// ring-count
// A Simple Task  https://www.luogu.com.cn/problem/CF11D
int n, m;
cin >> n >> m;
vector<vector<int>> g(n, vector<int>(n));
while (m--) {
    int u, v;
    cin >> u >> v;
    g[u - 1][v - 1] = g[v - 1][u - 1] = 1;
}
cout << count_simple_cycles(g) << '\n';

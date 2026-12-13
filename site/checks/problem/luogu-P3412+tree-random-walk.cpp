// tree-random-walk
// 仓鼠找sugar II  https://www.luogu.com.cn/problem/P3412
// Enumerate all targets on small trees.
int n;
cin >> n;
vector<vector<int>> g(n + 1);
for (int i = 1, u, v; i < n; i++) {
    cin >> u >> v;
    g[u].push_back(v);
    g[v].push_back(u);
}
const int mod = 998244353;
ll sum = 0;
for (int target = 1; target <= n; target++) {
    auto h = expected_tree_walk(g, target);
    sum = (sum + accumulate(h.begin() + 1, h.end(), 0LL)) % mod;
}
ll d = 1LL * n * n % mod;
for (int e = mod - 2; e; e >>= 1, d = d * d % mod)
    if (e & 1)
        sum = sum * d % mod;
cout << sum << '\n';

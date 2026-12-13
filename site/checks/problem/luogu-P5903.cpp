// long-chain-decomposition
// 树上 K 级祖先  https://www.luogu.com.cn/problem/P5903
int n, q, root = 0;
unsigned seed;
cin >> n >> q >> seed;
auto draw = [&]() {
    seed ^= seed << 13;
    seed ^= seed >> 17;
    seed ^= seed << 5;
    return seed;
};
vector<int> par(n + 1), dep(n + 1);
vector<vector<int>> g(n + 1);
for (int i = 1; i <= n; ++i) {
    cin >> par[i];
    if (par[i])
        g[par[i]].push_back(i);
    else
        root = i;
}
LongChains chain(g, root);
for (int u : chain.order)
    dep[u] = dep[par[u]] + 1;
int log = 32 - __builtin_clz(n);
vector<vector<int>> up(log, par), above(n + 1);
for (int j = 1; j < log; ++j)
    for (int u = 1; u <= n; ++u)
        up[j][u] = up[j - 1][up[j - 1][u]];
for (int u : chain.order)
    if (chain.head[u] == u) {
        int p = u;
        for (int i = 0; i < chain.height[u] && p; i++)
            above[u].push_back(p = par[p]);
    }
auto ancestor = [&](int u, int k) {
    if (!k)
        return u;
    int j = 31 - __builtin_clz(k);
    u = up[j][u];
    k -= 1 << j;
    int top = chain.head[u], d = dep[u] - dep[top] - k;
    return d >= 0 ? chain.order[chain.pos[top] + d] : above[top][-d - 1];
};
unsigned last = 0;
ll value = 0;
for (int i = 1; i <= q; i++) {
    int u = 1 + (draw() ^ last) % n;
    int k = (draw() ^ last) % dep[u];
    last = ancestor(u, k);
    value ^= 1LL * last * i;
}
cout << value << '\n';

// dsu
// 并查集  https://www.luogu.com.cn/problem/P3367
int n, m;
cin >> n >> m;
DSU d(n);
while (m--) {
    int z, x, y;
    cin >> z >> x >> y;
    if (z == 1)
        d.unite(x, y);
    else
        cout << (d.same(x, y) ? 'Y' : 'N') << '\n';
}

// seg-merge-split
// 线段树分裂  https://www.luogu.com.cn/problem/P5494
int n, m;
cin >> n >> m;
SplitMergeTree tree(n);
vector<int> root(m + 2);
int size = 1;
for (int i = 0; i < n; i++) {
    int c;
    cin >> c;
    tree.add(root[1], i, c);
}
while (m--) {
    int op, p, x, y;
    cin >> op >> p >> x;
    if (op == 1)
        tree.merge(root[p], root[x]);
    else if (op == 4) {
        int l = 0, r = n + 1;
        while (r - l > 1) {
            int mid = (l + r) / 2;
            if (tree.sum(root[p], 0, mid) >= x)
                r = mid;
            else
                l = mid;
        }
        cout << (r <= n ? r : -1) << '\n';
    } else {
        cin >> y;
        if (op == 0)
            root[++size] = tree.split(root[p], x - 1, y);
        if (op == 2)
            tree.add(root[p], y - 1, x);
        if (op == 3)
            cout << tree.sum(root[p], x - 1, y) << '\n';
    }
}

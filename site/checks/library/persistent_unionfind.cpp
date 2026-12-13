// rollback-dsu
// DFS the version tree iteratively, so a chain of Q versions also works.
int n, q;
cin >> n >> q;
vector<int> op(q + 1), u(q + 1), v(q + 1), answer(q + 1);
vector<vector<int>> children(q + 1);
for (int i = 1; i <= q; ++i) {
    int parent;
    cin >> op[i] >> parent >> u[i] >> v[i];
    children[parent + 1].push_back(i);
}
RollbackDSU d(n);
vector<pii> stack{{0, -1}};
while (!stack.empty()) {
    auto [i, restore] = stack.back();
    stack.pop_back();
    if (restore >= 0) {
        d.rollback(restore);
        continue;
    }
    stack.emplace_back(i, d.snapshot());
    if (i) {
        if (op[i])
            answer[i] = d.same(u[i] + 1, v[i] + 1);
        else
            d.unite(u[i] + 1, v[i] + 1);
    }
    for (int child : children[i])
        stack.emplace_back(child, -1);
}
for (int i = 1; i <= q; ++i)
    if (op[i])
        cout << answer[i] << '\n';

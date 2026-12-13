// divide-combine
// Common Interval Decomposition Tree  https://judge.yosupo.jp/problem/common_interval_decomposition_tree
int n;
cin >> n;
vector<int> p(n);
for (int &x : p)
    cin >> x;
auto tree = divide_combine_tree(p);
vector<int> parent(tree.size(), -1);
cout << tree.size() << '\n';
for (size_t i = 0; i < tree.size(); i++) {
    const auto &v = tree[i];
    for (int j : v.children)
        parent[j] = i;
    cout << parent[i] << ' ' << v.l << ' ' << v.r - 1 << ' '
         << (v.kind == DivideCombineNode::prime ? "prime" : "linear") << '\n';
}

// persistent-trie
// 最大异或和  https://www.luogu.com.cn/problem/P4735
int n, m;
cin >> n >> m;
PersistentXorTrie trie;
vector<int> root{0, trie.insert(0, 0)};
unsigned pref = 0;
auto append = [&](unsigned v) {
    pref ^= v;
    root.push_back(trie.insert(root.back(), pref));
};
for (int i = 0; i < n; i++) {
    unsigned v;
    cin >> v;
    append(v);
}
while (m--) {
    char op;
    cin >> op;
    unsigned x;
    if (op == 'A') {
        cin >> x;
        append(x);
    } else {
        int l, r;
        cin >> l >> r >> x;
        cout << trie.max_xor(root[r], root[l - 1], pref ^ x).value() << '\n';
    }
}

// suffix-tree
// Finding Patterns  https://cses.fi/problemset/task/2102/
string s;
int q;
cin >> s >> q;
SuffixTree tree(s);
while (q--) {
    string t;
    cin >> t;
    cout << (tree.contains(t) ? "YES" : "NO") << '\n';
}

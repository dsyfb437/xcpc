// ac-automaton
int n;
cin >> n;
AhoCorasick ac;
for (int i = 0; i < n; i++) {
    string s;
    cin >> s;
    ac.add(s);
}
vector<int> parent(ac.nodes.size());
for (int i = 0; i < (int)parent.size(); i++)
    for (int v : ac.nodes[i].next)
        if (v)
            parent[v] = i;
ac.build();
cout << ac.nodes.size() << '\n';
for (int i = 1; i < (int)parent.size(); i++)
    cout << parent[i] << ' ' << ac.nodes[i].fail << '\n';
for (int i = 0; i < n; i++)
    cout << ac.terminal[i] << (i == n - 1 ? '\n' : ' ');

// palindromic-tree
string s;
cin >> s;
PalindromicTree tree;
vector<int> ends;
for (char c : s)
    ends.push_back(tree.append(c) - 1);
vector<int> parent(tree.nodes.size());
for (int i = 0; i < (int)parent.size(); i++)
    for (int v : tree.nodes[i].next)
        if (v)
            parent[v] = i;
cout << int(parent.size()) - 2 << '\n';
for (int i = 2; i < (int)parent.size(); i++)
    cout << parent[i] - 1 << ' ' << tree.nodes[i].fail - 1 << '\n';
for (int i = 0; i < (int)ends.size(); i++)
    cout << ends[i] << (i + 1 == (int)ends.size() ? '\n' : ' ');

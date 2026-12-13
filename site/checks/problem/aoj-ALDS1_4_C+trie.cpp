// trie
// Dictionary  https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ALDS1_4_C
int n;
cin >> n;
StringTrie dict;
while (n--) {
    string op, word;
    cin >> op >> word;
    for (char &c : word)
        c = c - 'A' + 'a';
    if (op == "insert")
        dict.insert(word);
    else
        cout << (dict.count(word) ? "yes\n" : "no\n");
}

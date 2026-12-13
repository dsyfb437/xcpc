// skiplist
// Dictionary  https://judge.u-aizu.ac.jp/onlinejudge/description.jsp?id=ALDS1_4_C
int n;
cin >> n;
SkipList dict(20261214);
while (n--) {
    string op, word;
    cin >> op >> word;
    ll key = 0;
    for (char c : word)
        key = key * 5 + string_view("ACGT").find(c) + 1;
    if (op == "insert")
        dict.insert(key);
    else
        cout << (dict.count(key) ? "yes\n" : "no\n");
}

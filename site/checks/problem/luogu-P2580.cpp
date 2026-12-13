// trie
// 于是他错误的点名开始了  https://www.luogu.com.cn/problem/P2580
int n, m;
string s;
StringTrie t;
cin >> n;
while (n--) {
    cin >> s;
    t.insert(s);
}
cin >> m;
while (m--) {
    cin >> s;
    int count = t.count(s);
    if (count == 0)
        cout << "WRONG\n";
    else if (count > 1)
        cout << "REPEAT\n";
    else {
        cout << "OK\n";
        t.insert(s);
    }
}

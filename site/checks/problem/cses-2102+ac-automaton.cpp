// ac-automaton
// Finding Patterns  https://cses.fi/problemset/task/2102/
string s;
int q;
cin >> s >> q;
AhoCorasick ac;
while (q--) {
    string t;
    cin >> t;
    ac.add(t);
}
ac.build();
for (ll x : ac.count(s))
    cout << (x ? "YES" : "NO") << '\n';

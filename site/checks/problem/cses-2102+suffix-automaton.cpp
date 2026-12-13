// suffix-automaton
// Finding Patterns  https://cses.fi/problemset/task/2102/
string s;
int q;
cin >> s >> q;
SuffixAutomaton sam;
for (char c : s)
    sam.append(c);
sam.prepare_occurrences();
while (q--) {
    string t;
    cin >> t;
    cout << (sam.occurrences(t) ? "YES" : "NO") << '\n';
}

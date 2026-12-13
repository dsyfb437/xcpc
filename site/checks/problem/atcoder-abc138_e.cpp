// seq-automaton
// Strings of Impurity  https://atcoder.jp/contests/abc138/tasks/abc138_e
string s, t;
cin >> s >> t;
SubsequenceAutomaton next(s);
int pos = 0;
ll base = 0;
for (char c : t) {
    int i = next.next(pos, c);
    if (i < 0) {
        i = next.next(0, c);
        if (i < 0) {
            cout << -1 << '\n';
            return;
        }
        base += s.size();
    }
    pos = i + 1;
}
cout << base + pos << '\n';

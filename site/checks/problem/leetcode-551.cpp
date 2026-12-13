// fsm
// Student Attendance Record I  https://leetcode.com/problems/student-attendance-record-i/
string s;
cin >> s;
// A state records the number of absences and the current run of late arrivals.
FiniteAutomaton<26> dfa(6);
for (int u = 0; u < 6; u++) {
    dfa.accept[u] = true;
    dfa.next[u]['P' - 'A'] = u / 3 * 3;
    if (u < 3)
        dfa.next[u][0] = 3;
    if (u % 3 < 2)
        dfa.next[u]['L' - 'A'] = u + 1;
}
cout << dfa.accepts(s, 0, 'A') << '\n';

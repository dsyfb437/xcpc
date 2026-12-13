// suffix-automaton
string s;
cin >> s;
SuffixAutomaton sam;
for (char c : s)
    sam.append(c);
cout << sam.distinct() << '\n';

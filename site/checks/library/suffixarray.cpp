// suffix-array
string s;
cin >> s;
for (int i : suffix_array(s))
    cout << i << ' ';
cout << '\n';

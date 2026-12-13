// sa-optimal-inplace
string s;
cin >> s;
string charset = s;
sort(charset.begin(), charset.end());
charset.erase(unique(charset.begin(), charset.end()), charset.end());
vector<int> w;
for (char x : s)
    w.push_back(int(charset.find(x)) + 1);
w.push_back(0);
auto sa = suffix_array_inplace(w);
for (int j = 1; j < int(sa.size()); ++j)
    cout << sa[j] << " ";
cout << '\n';

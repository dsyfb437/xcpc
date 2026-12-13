// suffix-array
string s;
cin >> s;
auto sa = suffix_array(s);
auto lcp = lcp_array(s, sa);
ll n = s.size();
cout << n * (n + 1) / 2 - accumulate(lcp.begin(), lcp.end(), 0LL) << '\n';

// div-blocks
ll n;
cin >> n;
vector<ll> a;
div_blocks(n, [&](ll, ll, ll q) { a.push_back(q); });
reverse(a.begin(), a.end());
cout << a.size() << "\n";
for (auto v : a)
    cout << v << " ";
cout << "\n";

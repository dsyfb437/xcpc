// cartesian-tree
int n;
cin >> n;
vector<ll> a(n);
for (auto &v : a)
    cin >> v;
auto [s, l, r] = cartesian_tree(a);
vector<int> p(n, -1);
p[s] = s;
for (int i = 0; i < n; i++) {
    if (l[i] >= 0)
        p[l[i]] = i;
    if (r[i] >= 0)
        p[r[i]] = i;
}
for (int x : p)
    cout << x << ' ';
cout << '\n';

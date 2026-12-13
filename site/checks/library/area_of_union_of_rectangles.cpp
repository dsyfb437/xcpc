// int128 scanline
int n;
cin >> n;
vector<array<ll, 4>> r(n);
for (auto &a : r)
    for (auto &v : a)
        cin >> v;
cout << rectangle_union_area(r) << '\n';

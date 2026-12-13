// main-lorentz
string s;
cin >> s;
vector<vector<pii>> starts(s.size() / 2 + 1);
for (auto [l, r, t] : tandem_repetitions(s))
    starts[t].emplace_back(l, r);
set<pii> seen;
vector<array<int, 3>> runs;
for (int t = 1; t < (int)starts.size(); ++t) {
    auto &groups = starts[t];
    sort(groups.begin(), groups.end());
    for (int i = 0; i < (int)groups.size();) {
        auto [l, r] = groups[i++];
        while (i < (int)groups.size() && groups[i].first <= r + 1) {
            r = max(r, groups[i].second);
            ++i;
        }
        // A maximal interval can occur with several periods. Keep its smallest.
        r += 2 * t;
        if (seen.emplace(l, r).second)
            runs.push_back({t, l, r});
    }
}
cout << runs.size() << '\n';
for (auto [t, l, r] : runs)
    cout << t << ' ' << l << ' ' << r << '\n';

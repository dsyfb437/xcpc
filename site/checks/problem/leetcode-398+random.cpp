// random
// Random Pick Index  https://leetcode.com/problems/random-pick-index/
int n, q;
cin >> n >> q;
map<int, vector<int>> index;
for (int i = 0, x; i < n; ++i) {
    cin >> x;
    index[x].push_back(i);
}
rng.seed(strtoull(getenv("CASE_SEED"), nullptr, 10));
while (q--) {
    int x;
    cin >> x;
    const auto &v = index.at(x);
    cout << v[rand_ll(0, (ll)v.size() - 1)] << '\n';
}

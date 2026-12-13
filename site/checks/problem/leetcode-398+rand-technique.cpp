// rand-technique
// Random Pick Index  https://leetcode.com/problems/random-pick-index/
int n, q;
cin >> n >> q;
vector<int> a(n);
for (int &x : a)
    cin >> x;
mt19937 rng(strtoul(getenv("CASE_SEED"), nullptr, 10));
while (q--) {
    int target;
    cin >> target;
    vector<int> ids;
    for (int i = 0; i < n; i++)
        if (a[i] == target)
            ids.push_back(i);
    cout << reservoir_sample(ids.begin(), ids.end(), 1, rng).front() << '\n';
}

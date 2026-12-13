// search-alpha-beta
// Predict the Winner  https://leetcode.com/problems/predict-the-winner/
int n;
cin >> n;
vector<ll> a(n);
for (ll &x : a)
    cin >> x;
vector<vector<int>> children;
vector<ll> value;
auto build = [&](auto &&self, int l, int r, ll score, int turn) -> int {
    int u = value.size();
    value.push_back(score);
    children.emplace_back();
    if (l < r) {
        int left = self(self, l + 1, r, score + turn * a[l], -turn);
        int right = self(self, l, r - 1, score + turn * a[r - 1], -turn);
        children[u] = {left, right};
    }
    return u;
};
build(build, 0, n, 0, 1);
cout << (alpha_beta(children, value, 0) >= 0) << '\n';

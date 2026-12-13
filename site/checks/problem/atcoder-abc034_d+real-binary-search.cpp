// real-binary-search
// 食塩水  https://atcoder.jp/contests/abc034/tasks/abc034_d
int n, k;
cin >> n >> k;
vector<ll> w(n), p(n);
for (int i = 0; i < n; i++)
    cin >> w[i] >> p[i];
auto feasible = [&](ld target) {
    vector<ld> delta;
    for (int i = 0; i < n; i++)
        delta.push_back(w[i] * (p[i] - target));
    sort(delta.rbegin(), delta.rend());
    return accumulate(delta.begin(), delta.begin() + k, 0.L) >= 0;
};
cout << fixed << setprecision(12) << real_last_true(0, 100, feasible) << '\n';

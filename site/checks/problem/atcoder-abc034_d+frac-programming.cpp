// frac-programming
// 食塩水  https://atcoder.jp/contests/abc034/tasks/abc034_d
int n, k;
cin >> n >> k;
vector<ld> salt(n), w(n);
for (int i = 0; i < n; i++) {
    cin >> w[i] >> salt[i];
    salt[i] *= w[i];
}
cout << fixed << setprecision(12) << max_k_ratio(salt, w, k) << '\n';

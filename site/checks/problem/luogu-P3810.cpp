// cdq-divide
// 三维偏序  https://www.luogu.com.cn/problem/P3810
int n, k;
cin >> n >> k;
vector<array<ll, 3>> p(n);
for (auto &[x, y, z] : p)
    cin >> x >> y >> z;
vector<int> counts(n);
for (int c : dominance_3d(p))
    ++counts[c];
for (int c : counts)
    cout << c << '\n';

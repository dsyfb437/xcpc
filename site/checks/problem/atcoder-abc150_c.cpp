// cantor
// Count Order  https://atcoder.jp/contests/abc150/tasks/abc150_c
int n;
cin >> n;
vector<int> p(n), q(n);
for (auto &x : p)
    cin >> x;
for (auto &x : q)
    cin >> x;
cout << abs(cantor_rank(p) - cantor_rank(q)) << '\n';

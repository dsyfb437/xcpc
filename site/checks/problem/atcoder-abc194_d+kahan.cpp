// kahan
// Journey  https://atcoder.jp/contests/abc194/tasks/abc194_d
int n;
cin >> n;
vector<double> wait;
for (int i = n - 1; i > 0; i--)
    wait.push_back((double)n / i);
cout << fixed << setprecision(12) << kahan_sum(wait) << '\n';

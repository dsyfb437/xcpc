// binary-lifting
// Planets Queries I  https://cses.fi/problemset/task/1750/
int n, q;
cin >> n >> q;
vector<int> next(n);
for (int &v : next) {
    cin >> v;
    --v;
}
JumpTable jump(next, 1000000000);
while (q--) {
    int x, k;
    cin >> x >> k;
    cout << jump.go(x - 1, k) + 1 << '\n';
}

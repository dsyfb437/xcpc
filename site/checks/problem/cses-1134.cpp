// prufer
// Prüfer Code  https://cses.fi/problemset/task/1134/
int n;
cin >> n;
vector<int> code(n - 2);
for (int &x : code) {
    cin >> x;
    --x;
}
for (auto [u, v] : prufer_decode(code))
    cout << u + 1 << ' ' << v + 1 << '\n';

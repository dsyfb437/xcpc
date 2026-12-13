// bcc
int n, m;
cin >> n >> m;
vector<pair<int, int>> e(m);
for (auto &[x, y] : e)
    cin >> x >> y;

auto blocks = vertex_bcc(n, e);
cout << blocks.size() << '\n';
for (auto &a : blocks) {
    cout << a.size();
    for (int x : a)
        cout << " " << x;
    cout << '\n';
}

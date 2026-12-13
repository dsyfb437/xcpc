// min-circle
int n;
cin >> n;
vector<MecPoint> p(n);
for (auto &q : p)
    cin >> q.x >> q.y;
auto c = minimum_enclosing_circle(p, 786);
for (auto q : p)
    cout << int(abs((q - c.center).norm2() - c.radius2) < 6e-10L);
cout << '\n';

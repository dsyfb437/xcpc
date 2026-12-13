// diameter
// Beauty Contest  https://www.luogu.com.cn/problem/P1452
int n;
cin >> n;
vector<Point> p(n);
for (auto &v : p)
    cin >> v.x >> v.y;
cout << (ll)diameter2(p) << '\n';

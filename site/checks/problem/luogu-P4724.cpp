// 3d-geometry
// 三维凸包  https://www.luogu.com.cn/problem/P4724
// Small inputs in general position. A facet has every other point on one side.
int n;
cin >> n;
vector<Point3> p(n);
for (auto &v : p)
    cin >> v.x >> v.y >> v.z;
ld area = 0;
for (int i = 0; i < n; i++)
    for (int j = 0; j < i; j++)
        for (int k = 0; k < j; k++) {
            bool up = false, down = false;
            for (int h = 0; h < n; h++) {
                ld v = signed_tetrahedron_volume(p[i], p[j], p[k], p[h]);
                up |= v > 0;
                down |= v < 0;
            }
            if (up != down)
                area += (p[j] - p[i]).cross(p[k] - p[i]).norm() / 2;
        }
cout << fixed << setprecision(3) << area << '\n';

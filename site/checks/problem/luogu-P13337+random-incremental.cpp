// random-incremental
// 线性规划  https://www.luogu.com.cn/problem/P13337
// Two-variable instances. With integer coefficients up to 100, finite vertices fit in the box.
int n, m;
cin >> n >> m;
assert(n == 2);
ld dx, dy;
cin >> dx >> dy;
vector<LinearConstraint2D> h(m);
for (auto &[a, b, c] : h)
    cin >> a >> b >> c;
h.push_back({-1, 0, 0});
h.push_back({0, -1, 0});
auto best = linear_program_2d(h, dx, dy, 30000, 42);
if (!best) {
    cout << "Infeasible\n";
    return;
}
for (auto &p : h)
    p.c = 0;
auto [u, v] = *linear_program_2d(h, dx, dy, 1, 42);
if (dx * u + dy * v > 1e-9) {
    cout << "Unbounded\n";
    return;
}
auto [x, y] = *best;
cout << fixed << setprecision(12) << x * dx + y * dy << '\n'
     << x << ' ' << y << '\n';

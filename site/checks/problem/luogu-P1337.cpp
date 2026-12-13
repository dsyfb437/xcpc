// simulated-annealing
// 平衡点  https://www.luogu.com.cn/problem/P1337
// Known weighted geometric medians. Check convergence for a reproducible random stream.
int n;
cin >> n;
vector<tuple<double, double, double>> a(n);
for (auto &[x, y, w] : a)
    cin >> x >> y >> w;
using P = pair<double, double>;
auto cost = [&](P p) {
    double sum = 0;
    for (auto [x, y, w] : a)
        sum += w * hypot(p.first - x, p.second - y);
    return sum;
};
mt19937_64 rng(strtoull(getenv("CASE_SEED"), nullptr, 10));
constexpr int steps = 18000;
double radius = 1000;
auto neighbor = [&](P cur, auto &engine) {
    uniform_real_distribution<double> delta(-radius, radius);
    radius *= exp(-25. / steps);
    return P{cur.first + delta(engine), cur.second + delta(engine)};
};
auto [x, y] = simulated_annealing(P{0, 0}, steps, 100., 1e-15, rng, neighbor, cost);
cout << fixed << setprecision(3) << x << ' ' << y << '\n';

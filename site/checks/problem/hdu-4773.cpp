// inversion circle
// Problem of Apollonius  https://acm.hdu.edu.cn/showproblem.php?pid=4773
int t;
cin >> t;
while (t--) {
    InversionCircle a, b;
    InversionPoint p;
    cin >> a.center.x >> a.center.y >> a.radius >> b.center.x >> b.center.y >>
        b.radius >> p.x >> p.y;
    auto image = [&](InversionCircle c) {
        auto z = get<InversionCircle>(invert_circle(c, p, 10));
        return Circle{{z.center.x, z.center.y}, z.radius};
    };
    auto tangents = circle_tangents(image(a), image(b));
    vector<InversionCircle> ans;
    for (auto [v, w] : *tangents) {
        ld h = w.x * (v.x - p.x) + w.y * (v.y - p.y);
        auto curve = invert_line({{w.x, w.y}, h}, p, 10);
        if (auto c = get_if<InversionCircle>(&curve)) {
            auto external = [&](InversionCircle z) {
                return abs((c->center - z.center).norm() - z.radius - c->radius) <
                       1e-7L;
            };
            if (external(a) && external(b))
                ans.push_back(*c);
        }
    }
    cout << ans.size() << '\n' << fixed << setprecision(10);
    for (auto c : ans)
        cout << c.center.x << ' ' << c.center.y << ' ' << c.radius << '\n';
}

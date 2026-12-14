// half-plane min-circle random-incremental
using L = LinearConstraint2D;
auto cp = [](HpiPoint a, HpiPoint b) { return a.x * b.y - a.y * b.x; };
auto area2 = [&](vector<HpiPoint> p) {
    ld z = 0;
    for (int i = 1; i + 1 < (int)p.size(); i++)
        z += cp(p[i] - p[0], p[i + 1] - p[0]);
    return z;
};
// 0 <= y <= 1e-13 (x - x0). At x0 = bound the intersection is a single point.
vector<HalfPlane> wedge = {{{0, 0}, {1, 0}}, {{1000, 0}, {-1, -1e-13L}}};
assert(half_plane_intersection(wedge, 1000).empty());
wedge.back().point.x = 0;
auto triangle = half_plane_intersection(wedge, 1000, 1e-16L);
assert(triangle.size() == 3 && abs(area2(triangle) - 1e-7L) < 1e-10L);

for (int it = 0; it < 11500; it++) {
    int n = pick(0, 12);
    ld b = pick(1, 20), dx = pick(-5, 5), dy = pick(-5, 5);
    vector<L> h = {{1, 0, b}, {-1, 0, b}, {0, 1, b}, {0, -1, b}};
    for (int i = 0; i < n; i++) {
        ld a = pick(-5, 5), v = pick(-5, 5),
           z = pick(it % 3 == 0 ? 0 : -23, 23);
        if (!a && !v) {
            if (it % 6 == 0)
                z = 0;
            else
                a = 1;
        }
        h.push_back({a, v, z});
        if (i % 4 == 0 && (a || v))
            h.push_back({a * 2, v * 2, z * 2 + pick(-1, 1)});
    }
    vector<HpiPoint> vs;
    bool feasible = false;
    ld best = -1e90L;
    auto inside = [&](ld x, ld y) {
        for (auto [u, v, w] : h)
            if (u * x + v * y > w + 1e-9L)
                return false;
        return true;
    };
    for (auto a : h)
        for (auto c : h) {
            ld d = a.a * c.b - c.a * a.b;
            if (d <= 0)
                continue;
            ld x = (a.c * c.b - c.c * a.b) / d, y = (a.a * c.c - c.a * a.c) / d;
            if (!inside(x, y))
                continue;
            feasible = true;
            best = max(best, dx * x + dy * y);
            vs.push_back({x, y});
        }
    HpiPoint cen{};
    for (auto v : vs)
        cen = cen + v;
    if (!vs.empty())
        cen = cen * (1.L / vs.size());
    sort(vs.begin(), vs.end(), [&](HpiPoint x, HpiPoint y) {
        return atan2l(x.y - cen.y, x.x - cen.x) <
               atan2l(y.y - cen.y, y.x - cen.x);
    });
    vector<HalfPlane> ps;
    vector<L> constraints;
    for (int i = 4; i < (int)h.size(); i++) {
        auto [a, v, c] = h[i];
        ld mul = (i % 3 == 0 ? 1e-25L : i % 3 == 1 ? 1e25L : 1.L);
        constraints.push_back({a * mul, v * mul, c * mul});
        ld norm = a * a + v * v;
        if (norm == 0) {
            assert(!c);
            continue;
        }
        ps.push_back({{a * c / norm, v * c / norm}, {-v * mul, a * mul}});
    }
    shuffle(ps.begin(), ps.end(), rng);
    auto poly = half_plane_intersection(ps, b);
    for (auto v : poly)
        assert(inside(v.x, v.y));
    assert(abs(area2(vs) - area2(poly)) <= 1e-8L);
    if (abs(area2(vs)) < 1e-12L)
        assert(poly.empty());
    auto pt = linear_program_2d(constraints, dx, dy, b, rng());
    assert(bool(pt) == feasible);
    if (pt) {
        auto [x, y] = *pt;
        assert(inside(x, y));
        assert(abs(dx * x + dy * y - best) < 1e-9L);
    }
}
assert(!linear_program_2d({{0, 0, -1}}, 1, 1, 1, 3));
// Translating a short diameter can round its midpoint towards one endpoint.
for (ld x : {0.L, 1e6L}) {
    vector<MecPoint> p = {{x, 0}, {x + .3L, 0}, {x + .15L, 0}, {x, 0}, {x + .3L, 0}};
    for (int seed = 0; seed < 8; seed++) {
        auto c = minimum_enclosing_circle(p, seed);
        assert(abs(c.center.x - (x + .15L)) < 1e-9L && abs(c.center.y) < 1e-9L);
        assert(abs(c.radius2 - .0225L) < 1e-9L);
        for (auto q : p)
            assert((q - c.center).norm2() <= c.radius2 + 1e-9L);
    }
}
for (int it = 0; it < 5700; it++) {
    int n = pick(0, 10);
    vector<MecPoint> p;
    for (int i = 0; i < n; i++) {
        ld x = pick(-20, 20), y = it % 7 == 0 ? 2 * x + 3 : pick(-20, 20);
        p.push_back({x, y});
        if (it % 9 == 0)
            p.push_back({x, y});
    }
    ld best = 1e90L;
    auto add = [&](ld x, ld y) {
        ld far = 0;
        for (auto q : p)
            far = max(far, (x - q.x) * (x - q.x) + (y - q.y) * (y - q.y));
        best = min(best, far);
    };
    add(0, 0);
    for (int i = 0; i < (int)p.size(); i++)
        for (int j = 0; j <= i; j++) {
            auto a = p[i], b = p[j];
            add((a.x + b.x) / 2, (a.y + b.y) / 2);
            for (int k = 0; k < j; k++) {
                auto c = p[k];
                ld r1 = (b.norm2() - a.norm2()) / 2,
                   r2 = (c.norm2() - a.norm2()) / 2;
                ld d = (b.x - a.x) * (c.y - a.y) - (b.y - a.y) * (c.x - a.x);
                if (d == 0)
                    continue;
                add((r1 * (c.y - a.y) - r2 * (b.y - a.y)) / d,
                    ((b.x - a.x) * r2 - (c.x - a.x) * r1) / d);
            }
        }
    for (ld scale : {1.L, 1e-16L, 1e16L}) {
        auto q = p;
        for (auto &x : q)
            x = x * scale;
        auto z = minimum_enclosing_circle(q, rng());
        assert(abs(z.radius2 / (scale * scale) - best) < 1e-9L);
        for (auto x : q)
            assert((x - z.center).norm2() / (scale * scale) <= best + 1e-9L);
    }
}

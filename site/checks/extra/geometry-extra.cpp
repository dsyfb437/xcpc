// half-plane minkowski circle segment-intersection 3d-geometry pick triangulation nearest-points inversion polygon
using P = pair<ll, ll>;
using I = __int128;
auto det = [](P a, P b, P c) {
    return I(b.first - a.first) * (c.second - a.second) -
           I(c.first - a.first) * (b.second - a.second);
};
auto hull = [&](vector<P> p) {
    sort(p.begin(), p.end());
    p.erase(unique(p.begin(), p.end()), p.end());
    if (p.size() < 2)
        return p;
    vector<P> h;
    for (int d = 0; d < 2; d++) {
        int low = h.size();
        for (auto cur : p) {
            while (int(h.size()) >= low + 2 &&
                   det(h[h.size() - 2], h.back(), cur) <= 0)
                h.pop_back();
            h.push_back(cur);
        }
        h.pop_back();
        reverse(p.begin(), p.end());
    }
    return h;
};
for (int it = 0; it < 2500; it++) {
    auto clouds = [&]() {
        vector<P> a;
        for (int m = pick(0, 18); m > 0; m--)
            a.emplace_back(pick(-6, 6), pick(-6, 6));
        auto q = hull(a);
        if (!q.empty())
            rotate(q.begin(), q.begin() + pick(0, int(q.size()) - 1), q.end());
        return q;
    };
    auto x = clouds(), y = clouds();
    auto z = minkowski_sum(x, y);
    vector<P> sums;
    for (auto a : x)
        for (auto b : y)
            sums.emplace_back(a.first + b.first, a.second + b.second);
    if (!z.empty())
        rotate(z.begin(), min_element(z.begin(), z.end()), z.end());
    assert(z == hull(sums));
    if (x.size() >= 3 && it < 620) {
        if (it % 2)
            reverse(x.begin(), x.end());
        I count = 0, on = 0;
        int orient = polygon_area2(x) > 0 ? 1 : -1;
        for (int a = -7; a <= 7; a++)
            for (int b = -7; b <= 7; b++) {
                int in = 1;
                for (int i = 0; i < (int)x.size(); i++) {
                    auto s = det(x[i], x[(i + 1) % x.size()], {a, b}) * orient;
                    if (s < 0)
                        in = -1;
                    else if (!s)
                        in = min(in, 0);
                }
                assert(in_polygon(x, {a, b}) == in);
                count += in == 1;
                on += in == 0;
            }
        assert(pick_lattice_points(x) == make_pair(count, on));
        x.push_back(x.front());
        assert(pick_lattice_points(x) == make_pair(count, on));
    }
}
assert(!closest_pair({}));
assert(!closest_pair({{1, 1}}));
assert(triangulate_polygon({}).empty());
for (int it = 0; it < 1100; it++) {
    // Strictly x-monotone upper chain, closed below by two bottom vertices.
    int n = pick(3, 15);
    vector<P> p = {{-1, -25}, {n + 1, -25}};
    for (int i = n; i >= 0; i--) {
        int y;
        while (true) {
            y = pick(0, 100);
            bool ok = true;
            for (int j = 0; j < (int)p.size(); j++)
                for (int k = 0; k < j; k++)
                    if (!det(p[k], p[j], {i, y}))
                        ok = false;
            if (ok)
                break;
        }
        p.emplace_back(i, y);
    }
    if (it % 2)
        reverse(p.begin(), p.end());
    rotate(p.begin(), p.begin() + pick(0, (int)p.size() - 1), p.end());
    auto t = triangulate_polygon(p);
    assert(t.size() + 2 == p.size());
    I area = 0;
    map<pii, int> edge;
    for (auto [a, b, c] : t) {
        auto z = det(p[a], p[b], p[c]);
        assert(z);
        area += z > 0 ? z : -z;
        edge[minmax(a, b)]++;
        edge[minmax(b, c)]++;
        edge[minmax(c, a)]++;
    }
    assert(area == abs(polygon_area2(p)));
    for (int i = 0; i < (int)p.size(); i++) {
        int j = (i + 1) % int(p.size());
        assert(edge[minmax(i, j)] == 1);
        edge.erase(minmax(i, j));
    }
    vector<pii> d;
    for (auto s : edge) {
        assert(s.second == 2);
        d.push_back(s.first);
    }
    for (auto [a, b] : d)
        for (auto [c, e] : d)
            if (a != c && a != e && b != c && b != e)
                assert(!segment_intersection(p[a], p[b], p[c], p[e]));
}
for (int i = 0; i < 4400; i++) {
    Circle a = {{ld(pick(-10, 10)), ld(pick(-10, 10))}, ld(pick(1, 10))};
    Circle b = {{ld(pick(-10, 10)), ld(pick(-10, 10))}, ld(pick(1, 10))};
    ld d = (a.center - b.center).norm(), x = abs(a.radius - b.radius),
       y = a.radius + b.radius;
    auto pts = circle_intersections(a, b);
    auto lines = circle_tangents(a, b);
    if (d == 0 && x == 0) {
        assert(!pts && !lines);
        continue;
    }
    assert(pts && lines);
    assert(int(pts->size()) == ((d < x || d > y)   ? 0
                                : d == x || d == y ? 1
                                                   : 2));
    assert(int(lines->size()) == (d < x    ? 0
                                  : d == x ? 1
                                  : d < y  ? 2
                                  : d == y ? 3
                                           : 4));
    for (auto p : *pts)
        for (auto c : {a, b})
            assert(abs((p - c.center).norm() - c.radius) < 1e-9L);
    for (auto line : *lines)
        for (auto c : {a, b}) {
            auto q = c.center - line.point;
            auto n = line.normal;
            assert(abs(n.norm() - 1) < 1e-10L);
            assert(abs(abs(q.x * n.x + q.y * n.y) - c.radius) < 1e-9L);
        }
    ld area = circle_overlap(a, b);
    assert(abs(area - circle_overlap(b, a)) < 1e-9L && area >= -1e-9L &&
           area <= acosl(-1.L) * pow(min(a.radius, b.radius), 2) + 1e-9L);
}
ld sliver = circle_overlap({{0, 0}, 1}, {{2 - 1e-10L, 0}, 1});
assert(sliver > 0 && abs(sliver / (4e-15L / 3) - 1) < 1e-6L);
InversionPoint center{3, -2};
assert(!invert_point(center, center, 1));
assert(holds_alternative<InversionLine>(invert_line({{1, 1}, 0}, center, 2)));
for (int r = 1; r <= 30; r++) {
    for (int j = 1; j <= 21; j++)
        if (j != r) {
            auto inv = invert_circle({center + InversionPoint{ld(j), 0}, ld(r)},
                                     center, 5);
            auto q = get<InversionCircle>(
                invert_circle(get<InversionCircle>(inv), center, 5));
            assert(abs(q.radius - r) < 1e-9L &&
                   abs((q.center - center).norm() - j) < 1e-9L);
        }
    auto line =
        invert_circle({center + InversionPoint{ld(r), 0}, ld(r)}, center, 3);
    assert(holds_alternative<InversionLine>(line));
    auto q =
        get<InversionCircle>(invert_line(get<InversionLine>(line), center, 3));
    assert(abs(q.radius - r) < 1e-9L);
}
auto poly = half_plane_intersection(
    {{{0, 1}, {1, -1e-15L}}, {{0, -3}, {1, 1e-15L}}}, 5);
assert(poly.size() == 4);
for (auto p : poly)
    assert(p.y >= 1 - 1e-10L);
Point3 p{0, 0, 2}, q{1, 0, 2}, v{0, 0, 1}, o{};
assert(abs(point_plane_distance(p, o, v) - 2) < 1e-10L);
assert(!line_plane_intersection(p, q - p, o, v));
auto point = line_plane_intersection(p, v, o, v);
assert(point && point->norm() < 1e-12L);

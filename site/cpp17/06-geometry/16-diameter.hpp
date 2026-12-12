/**
 * @brief 平面最远点对（凸包 + 旋转卡壳）
 * @complexity O(n log n)
 * @index vector 0-based
 * @usage vector<Point> a = {{0,0},{3,4}}; auto d2 = diameter2(a);
 * @pitfall 返回距离平方 __int128，坐标绝对值不超过 10^12。已含 Point、凸包和卡壳。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct Point {
    using Wide = __int128;
    ll x, y;

    Point operator+(const Point &o) const { return {x + o.x, y + o.y}; }
    Point operator-(const Point &o) const { return {x - o.x, y - o.y}; }
    Point operator*(ll k) const { return {x * k, y * k}; }

    Wide operator*(const Point &o) const {
        return Wide(x) * o.x + Wide(y) * o.y;
    } // 点积
    Wide operator^(const Point &o) const {
        return Wide(x) * o.y - Wide(y) * o.x;
    } // 叉积

    bool operator<(const Point &o) const { return x != o.x ? x < o.x : y < o.y; }
    bool operator==(const Point &o) const { return x == o.x && y == o.y; }

    Wide norm2() const { return Wide(x) * x + Wide(y) * y; }

    Wide turn(const Point &a, const Point &b) const {
        return (a - *this) ^ (b - *this);
    }
};

vector<Point> convex_hull(vector<Point> p) {
    sort(p.begin(), p.end());
    p.erase(unique(p.begin(), p.end()), p.end());
    int n = p.size();
    if (n <= 2)
        return p;

    vector<Point> h(2 * n);
    int k = 0;
    for (int i = 0; i < n; i++) {
        while (k >= 2 && ((h[k - 1] - h[k - 2]) ^ (p[i] - h[k - 2])) <= 0)
            k--;
        h[k++] = p[i];
    }
    for (int i = n - 2, t = k + 1; i >= 0; i--) {
        while (k >= t && ((h[k - 1] - h[k - 2]) ^ (p[i] - h[k - 2])) <= 0)
            k--;
        h[k++] = p[i];
    }
    h.resize(k - 1);
    return h;
}

inline __int128 convex_diameter2(const vector<pair<ll, ll>> &h) {
    int n = (int)h.size();
    if (n < 2)
        return 0;
    auto distance = [&](int i, int j) {
        __int128 x = (__int128)h[i].first - h[j].first;
        __int128 y = (__int128)h[i].second - h[j].second;
        return x * x + y * y;
    };
    if (n == 2)
        return distance(0, 1);

    auto area = [&](int i, int next, int j) {
        auto [x, y] = h[i];
        auto [a, b] = h[next];
        auto [c, d] = h[j];
        return (__int128)(a - x) * (d - y) - (__int128)(b - y) * (c - x);
    };
    __int128 best = 0;
    for (int i = 0, j = 1; i < n; i++) {
        int next = (i + 1) % n;
        while (area(i, next, (j + 1) % n) > area(i, next, j))
            j = (j + 1) % n;
        best = max({best, distance(i, j), distance(next, j)});
        int k = (j + 1) % n;
        if (area(i, next, k) == area(i, next, j))
            best = max({best, distance(i, k), distance(next, k)});
    }
    return best;
}

inline __int128 diameter2(const vector<Point> &a) {
    vector<pair<ll,ll>> h;
    for (auto p : convex_hull(a)) h.emplace_back(p.x, p.y);
    return convex_diameter2(h);
}

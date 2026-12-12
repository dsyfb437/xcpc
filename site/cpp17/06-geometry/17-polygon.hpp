/**
 * @brief 多边形面积与点包含
 * @complexity O(n)
 * @index 简单多边形，整数坐标绝对值 ≤ 10^12。面积有向且放大两倍。点判定为外 -1、边界 0、内 1
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

__int128 polygon_area2(const vector<pair<ll,ll>> &p) {
    __int128 s = 0;
    int n = (int)p.size();
    for (int i = 0; i < n; ++i) {
        auto [x,y] = p[i];
        auto [u,v] = p[(i+1)%n];
        s += (__int128)x*v - (__int128)y*u;
    }
    return s;
}

int in_polygon(const vector<pair<ll,ll>> &p, pair<ll,ll> q) {
    auto [x,y] = q;
    bool inside = false;
    int n = (int)p.size();
    for (int i = 0; i < n; ++i) {
        auto [a,b] = p[i];
        auto [c,d] = p[(i+1)%n];
        __int128 cross = (__int128)(c-a)*(y-b) - (__int128)(d-b)*(x-a);
        if (!cross && min(a,c) <= x && x <= max(a,c) &&
                      min(b,d) <= y && y <= max(b,d)) return 0;
        if ((b > y) != (d > y) && (cross > 0) == (d > b)) inside = !inside;
    }
    return inside ? 1 : -1;
}

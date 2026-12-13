/**
 * @brief 二维前缀和与二维差分
 * @complexity 构建 O(nm)，修改或查询 O(1)
 * @index 矩阵 0-based，行列均左闭右开
 * @usage GridSum p(a); ll s = p.sum(x1,y1,x2,y2);
 *   GridDiff d(n,m); d.add(x1,y1,x2,y2,v); auto b = d.values();
 * @pitfall 累加及中间值不能溢出 ll。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

struct GridSum {
    vector<vector<ll>> p;
    explicit GridSum(const vector<vector<ll>> &a) {
        int n = (int)a.size(), m = n ? (int)a[0].size() : 0;
        p.assign(n + 1, vector<ll>(m + 1));
        for (int i = 0; i < n; ++i)
            for (int j = 0; j < m; ++j)
                p[i+1][j+1] = a[i][j] + p[i][j+1] + p[i+1][j] - p[i][j];
    }
    ll sum(int x1, int y1, int x2, int y2) const {
        return p[x2][y2] - p[x1][y2] - p[x2][y1] + p[x1][y1];
    }
};

struct GridDiff {
    int n, m;
    vector<vector<ll>> d;
    GridDiff(int n, int m) : n(n), m(m), d(n+1, vector<ll>(m+1)) {}
    void add(int x1, int y1, int x2, int y2, ll v) {
        if (x1 == x2 || y1 == y2) return;
        d[x1][y1] += v;
        d[x2][y1] -= v;
        d[x1][y2] -= v;
        d[x2][y2] += v;
    }
    vector<vector<ll>> values() const {
        vector<vector<ll>> a(n, vector<ll>(m));
        for (int i = 0; i < n; ++i) {
            ll row = 0;
            for (int j = 0; j < m; ++j) {
                row += d[i][j];
                a[i][j] = row + (i ? a[i-1][j] : 0);
            }
        }
        return a;
    }
};

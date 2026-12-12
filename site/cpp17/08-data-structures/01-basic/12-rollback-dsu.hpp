/**
 * @brief 可撤销并查集（回滚）
 * @index 点 1-based
 * @complexity 查找、合并 O(log n)，撤销一次成功合并 O(1)
 * @usage RollbackDSU d(n);
 *   int t = d.snapshot();
 *   d.unite(u,v);
 *   d.rollback(t);
 * @pitfall 不做路径压缩。只回滚到当前历史里的快照。重复合并不会增加历史长度。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

struct RollbackDSU {
    vector<int> p, sz, history;
    int cnt;
    explicit RollbackDSU(int n) : p(n+1), sz(n+1,1), cnt(n) {
        iota(p.begin(), p.end(), 0);
    }
    int find(int x) const {
        while (x != p[x]) x = p[x];
        return x;
    }
    bool same(int x, int y) const { return find(x) == find(y); }
    int size(int x) const { return sz[find(x)]; }
    bool unite(int x, int y) {
        x = find(x);
        y = find(y);
        if (x == y) return false;
        if (sz[x] < sz[y]) swap(x,y);
        history.push_back(y);
        p[y] = x;
        sz[x] += sz[y];
        --cnt;
        return true;
    }
    int snapshot() const { return int(history.size()); }
    void rollback(int t) {
        assert(0 <= t && t <= snapshot());
        while (snapshot() > t) {
            int y = history.back();
            history.pop_back();
            sz[p[y]] -= sz[y];
            p[y] = y;
            ++cnt;
        }
    }
};

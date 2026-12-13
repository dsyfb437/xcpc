/**
 * @brief 0-1 BFS
 * @complexity O(n+m)
 * @index 点 1-based
 * @usage auto d = zero_one_bfs(g, s); // g[u] 存 {v,w}，不可达为 -1
 * @pitfall 边权只能是 0 或 1。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

vector<int> zero_one_bfs(const vector<vector<pair<int, int>>> &g, int s) {
    vector<int> d(g.size(), -1);
    deque<pair<int, int>> q;
    d[s] = 0;
    q.emplace_back(s, 0);
    while (!q.empty()) {
        auto [u, du] = q.front();
        q.pop_front();
        if (du != d[u]) continue;
        for (auto [v, w] : g[u]) {
            if (d[v] != -1 && d[v] <= du + w) continue;
            d[v] = du + w;
            if (w) q.emplace_back(v, d[v]);
            else q.emplace_front(v, d[v]);
        }
    }
    return d;
}

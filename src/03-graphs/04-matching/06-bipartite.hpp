/**
 * @brief 二分图判定与染色
 * @complexity O(n+m)
 * @index 无向图，点 1-based
 * @usage bipartite_color(g) 返回各点的 0/1 染色。冲突返回 nullopt。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

optional<vector<int>> bipartite_color(const vector<vector<int>> &g) {
    vector<int> color(g.size(), -1);
    queue<int> q;
    for (int s = 1; s < (int)g.size(); ++s) {
        if (color[s] != -1) continue;
        color[s] = 0;
        q.push(s);
        while (!q.empty()) {
            int u = q.front();
            q.pop();
            for (int v : g[u]) {
                if (color[v] == color[u]) return nullopt;
                if (color[v] != -1) continue;
                color[v] = color[u] ^ 1;
                q.push(v);
            }
        }
    }
    return color;
}

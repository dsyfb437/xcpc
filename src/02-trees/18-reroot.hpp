/**
 * @brief 换根 DP（每个点到全树的距离和）
 * @complexity O(n)
 * @index 无向无权树，点 1-based
 * @usage auto ans = tree_dist_sums(g); // ans[u] 是 u 到所有点的距离之和
 * @idea 根从 u 移到孩子 v 时，v 子树里每个点近 1，其余点远 1。
 * @pitfall 树须连通且非空。带权边改成乘以边权，初始化深度也要累加边权。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

vector<ll> tree_dist_sums(const vector<vector<int>> &g) {
    int n = int(g.size()) - 1;
    vector<int> par(n+1), sz(n+1,1), order{1};
    vector<ll> ans(n+1);
    for (int i = 0; i < n; ++i) {
        int u = order[i];
        for (int v : g[u]) if (v != par[u]) {
            par[v] = u;
            order.push_back(v);
        }
    }
    for (int i = n-1; i > 0; --i) {
        int u = order[i];
        sz[par[u]] += sz[u];
        ans[1] += sz[u];
    }
    for (int i = 1; i < n; ++i) {
        int u = order[i];
        ans[u] = ans[par[u]] + n - 2LL * sz[u];
    }
    return ans;
}

/**
 * @brief 异或高斯消元
 * @complexity O(m n ceil(W / w))
 * @index m 行，变量编号 0..n-1，第 n 列为常数项
 * @usage xor_gauss(a, n) 返回秩和一组解，自由元取 0。无解返回 nullopt。
 * @pitfall 位集宽度 W 至少为 n+1，w 为机器字长。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

template<size_t W>
optional<pair<int, bitset<W>>> xor_gauss(vector<bitset<W>> a, int n) {
    assert(n >= 0 && size_t(n) < W);
    int m = (int)a.size(), rank = 0;
    vector<int> pivot;
    for (int j = 0; j < n && rank < m; ++j) {
        int p = rank;
        while (p < m && !a[p][j]) ++p;
        if (p == m) continue;
        swap(a[p], a[rank]);
        for (int i = 0; i < m; ++i)
            if (i != rank && a[i][j]) a[i] ^= a[rank];
        pivot.push_back(j);
        ++rank;
    }
    for (int i = rank; i < m; ++i)
        if (a[i][n]) return nullopt;
    bitset<W> sol;
    for (int i = 0; i < rank; ++i) sol[pivot[i]] = a[i][n];
    return pair{rank, sol};
}

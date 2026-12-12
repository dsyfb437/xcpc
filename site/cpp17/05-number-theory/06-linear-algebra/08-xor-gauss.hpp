/**
 * @brief 异或高斯消元
 * @complexity O(mn·⌈W/w⌉)，W 为位集宽度，w 为机器字长
 * @index m 行，n 个未知量，下标 0..n-1，第 n 列为常数。无解返回 nullopt，否则给秩和一组解，自由元为 0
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

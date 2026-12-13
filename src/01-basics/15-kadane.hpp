/**
 * @brief 最大子段和与端点
 * @complexity O(n)，额外空间 O(1)
 * @index 数组 0-based，区间 [l,r)
 * @usage auto [sum, l, r] = kadane(a);
 * @pitfall 输入非空，子段和不能溢出 ll。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

tuple<ll, int, int> kadane(const vector<ll> &a) {
    assert(!a.empty());
    ll best = a[0], cur = 0;
    int start = 0, l = 0, r = 1;
    for (int i = 0; i < (int)a.size(); ++i) {
        if (cur < 0) cur = 0, start = i;
        cur += a[i];
        if (cur > best) best = cur, l = start, r = i + 1;
    }
    return {best, l, r};
}

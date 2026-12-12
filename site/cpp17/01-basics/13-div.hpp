/**
 * @brief 有符号整数上下取整、正模
 * @complexity O(1)
 * @usage floor_div(-7,3) 得 -3，ceil_div(-7,3) 得 -2，floor_mod(-7,3) 得 2。
 * @pitfall 除数非零，商须能放进 long long。floor_mod 的模数必须为正。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using ll = long long;

ll floor_div(ll a, ll b) {
    ll q = a / b, r = a % b;
    return q - (r != 0 && (a < 0) != (b < 0));
}
ll ceil_div(ll a, ll b) {
    ll q = a / b, r = a % b;
    return q + (r != 0 && (a < 0) == (b < 0));
}
ll floor_mod(ll a, ll m) {
    ll r = a % m;
    return r < 0 ? r + m : r;
}

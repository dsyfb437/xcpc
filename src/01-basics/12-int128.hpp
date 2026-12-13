/**
 * @brief __int128 输入输出
 * @complexity O(位数)
 * @usage i128 x; cin >> x; cout << x << '\n';
 * @pitfall 支持有符号 128 位全范围。两个 long long 相乘前先转 i128。非法或越界输入置 failbit。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;
using i128 = __int128_t;
using u128 = __uint128_t;

istream &operator>>(istream &in, i128 &x) {
    string s;
    if (!(in >> s)) return in;
    bool neg = s[0] == '-';
    size_t i = neg || s[0] == '+';
    u128 v = 0, limit = (u128(1) << 127) - !neg;
    if (i == s.size()) {
        in.setstate(ios::failbit);
        return in;
    }
    for (; i < s.size(); ++i) {
        unsigned d = s[i] - '0';
        if (d > 9 || v > (limit - d) / 10) {
            in.setstate(ios::failbit);
            return in;
        }
        v = v * 10 + d;
    }
    x = neg && v ? -i128(v - 1) - 1 : i128(v);
    return in;
}

ostream &operator<<(ostream &out, i128 x) {
    u128 v = x < 0 ? -u128(x) : u128(x);
    string s;
    do {
        s += char('0' + v % 10);
        v /= 10;
    } while (v);
    if (x < 0) s += '-';
    reverse(s.begin(), s.end());
    return out << s;
}

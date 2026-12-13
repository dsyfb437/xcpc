/**
 * @brief ModInt（固定素数模数）
 * @complexity 加减乘 O(1)，幂和求逆 O(log k) 或 O(log MOD)
 * @usage using Mint = ModInt<998244353>;
 *   Mint x = -2; cout << x.pow(10) / 3;
 *   int v = x.val();
 * @pitfall 除法和 inv() 要求模数为素数且除数非零。指数非负。读入范围为 long long。
 */
#pragma once
#include <bits/stdc++.h>
using namespace std;

template<int MOD> struct ModInt {
    static_assert(MOD >= 2);
    int v;
    ModInt(long long x = 0) : v(int(x % MOD)) {
        if (v < 0) v += MOD;
    }
    int val() const { return v; }
    ModInt &operator+=(ModInt b) {
        if (v >= MOD - b.v) v -= MOD - b.v;
        else v += b.v;
        return *this;
    }
    ModInt &operator-=(ModInt b) {
        v -= b.v;
        if (v < 0) v += MOD;
        return *this;
    }
    ModInt &operator*=(ModInt b) {
        v = 1LL * v * b.v % MOD;
        return *this;
    }
    ModInt pow(long long e) const {
        assert(e >= 0);
        ModInt a = *this, res = 1;
        for (; e > 0; e >>= 1, a *= a)
            if (e & 1) res *= a;
        return res;
    }
    ModInt inv() const {
        assert(v != 0);
        return pow(MOD - 2);
    }
    ModInt &operator/=(ModInt b) { return *this *= b.inv(); }
    ModInt operator-() const { return ModInt(-v); }
    friend ModInt operator+(ModInt a, ModInt b) { return a += b; }
    friend ModInt operator-(ModInt a, ModInt b) { return a -= b; }
    friend ModInt operator*(ModInt a, ModInt b) { return a *= b; }
    friend ModInt operator/(ModInt a, ModInt b) { return a /= b; }
    friend bool operator==(ModInt a, ModInt b) { return a.v == b.v; }
    friend bool operator!=(ModInt a, ModInt b) { return a.v != b.v; }
    friend ostream &operator<<(ostream &o, ModInt x) { return o << x.v; }
    friend istream &operator>>(istream &in, ModInt &x) {
        long long a;
        if (in >> a) x = ModInt(a);
        return in;
    }
};
using Mint = ModInt<998244353>;

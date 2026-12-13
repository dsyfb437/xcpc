// characteristic-poly
const int P = 998244353;
int n;
cin >> n;
#include "write_poly.inc"
vector<vector<ll>> a(n, vector<ll>(n));
for (auto &r : a)
    for (auto &x : r)
        cin >> x;
out(characteristic_polynomial(a, P));

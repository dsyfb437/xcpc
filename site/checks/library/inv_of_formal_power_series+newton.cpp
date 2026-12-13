// newton
int n;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
using namespace fps_newton_detail;
auto a = get(n);
// Solve A(x)Y(x) - 1 = 0 modulo x^n.
auto evaluate = [&](const vector<int> &y, int len) {
    vector<int> prefix(a.begin(), a.begin() + len);
    auto value = multiply(prefix, y);
    value[0] = (value[0] + mod - 1) % mod;
    return pair{move(value), move(prefix)};
};
out(fps_newton(power(a[0], mod - 2), n, evaluate));

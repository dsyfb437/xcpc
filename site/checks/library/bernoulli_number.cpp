// ogf-egf poly-inverse
int n;
cin >> n;
#include "write_poly.inc"
// Sum B_k x^k / k! = x / (exp(x) - 1).
auto f = ogf_to_egf(vector<int>(n + 2, 1));
f.erase(f.begin());
out(egf_to_ogf(fps_inverse(f, n + 1)));

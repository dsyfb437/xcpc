// ogf-egf poly-log-exp
int n;
cin >> n;
#include "write_poly.inc"
// Sum B_k x^k / k! = exp(exp(x) - 1).
auto f = ogf_to_egf(vector<int>(n + 1, 1));
f[0] = 0;
out(egf_to_ogf(fps_exp(f, n + 1)));

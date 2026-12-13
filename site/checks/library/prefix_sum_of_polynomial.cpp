// ogf-egf poly-inverse ntt
int n;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
// g(x+1)-g(x)=f(x), so g'(x) = D/(exp(D)-1) applied to f, where D=d/dx.
auto b = ogf_to_egf(vector<int>(n + 1, 1));
b.erase(b.begin());
auto a = egf_to_ogf(get(n));
reverse(a.begin(), a.end());
auto g = ntt_multiply(a, fps_inverse(b, n));
g.resize(n);
g.push_back(0);
reverse(g.begin(), g.end());
out(ogf_to_egf(g));

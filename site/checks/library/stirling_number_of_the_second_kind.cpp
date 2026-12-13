// ogf-egf ntt mod-pow
int n;
cin >> n;
#include "write_poly.inc"
constexpr int mod = 998244353;
vector<int> a(n + 1), b(n + 1);
for (int i = 0; i <= n; ++i) {
    a[i] = mod_pow(i, n, mod);
    b[i] = i % 2 ? mod - 1 : 1;
}
auto s = ntt_multiply(ogf_to_egf(a), ogf_to_egf(b));
s.resize(n + 1);
out(s);

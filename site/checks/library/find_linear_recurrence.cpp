// berlekamp-massey
const int P = 998244353;
int n;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
auto c = berlekamp_massey(get(n), P);
cout << c.size() << "\n";
out(c);

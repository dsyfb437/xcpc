// poly-divmod
int n, m;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
cin >> m;
auto f = get(n);
auto g = get(m);
auto [u, v] = poly_divmod(f, g);
cout << u.size() << " " << v.size() << "\n";
out(u);
out(v);

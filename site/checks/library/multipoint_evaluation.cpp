// multipoint-eval
int n, m;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
cin >> m;
auto f = get(n);
auto xs = get(m);
out(multipoint_eval(f, xs));

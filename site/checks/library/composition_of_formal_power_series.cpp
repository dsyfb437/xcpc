// comp-rev
int n;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
auto f = get(n);
auto g = get(n);
out(fps_compose(f, g, n));

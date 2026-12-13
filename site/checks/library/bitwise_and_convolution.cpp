// fwt
int n;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
auto f = get(1 << n);
auto g = get(1 << n);
out(bitwise_convolution(f, g, FwtOp::and_op));

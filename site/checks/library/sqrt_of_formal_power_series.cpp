// poly-sqrt
int n;
cin >> n;
#include "read_poly.inc"
#include "write_poly.inc"
auto sol = fps_sqrt(get(n), n);
if (sol)
    out(*sol);
else
    cout << "-1\n";

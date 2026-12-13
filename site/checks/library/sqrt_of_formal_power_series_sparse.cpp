// poly-sqrt
int n, m;
cin >> n >> m;
#include "read_sparse.inc"
#include "write_poly.inc"
auto sol = fps_sqrt(get(n), n);
if (sol)
    out(*sol);
else
    cout << "-1\n";

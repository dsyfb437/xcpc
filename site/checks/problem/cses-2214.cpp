// construction
// Inverse Inversions  https://cses.fi/problemset/task/2214/
int n;
ll k;
cin >> n >> k;
for (int v : permutation_with_inversions(n, k))
    cout << v << ' ';
cout << '\n';

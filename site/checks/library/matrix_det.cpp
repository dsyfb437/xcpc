// determinant
const int P = 998244353;
int n;
cin >> n;
vector<vector<ll>> a(n, vector<ll>(n));
for (auto &r : a)
    for (auto &x : r)
        cin >> x;
cout << determinant_mod(a, P) << "\n";

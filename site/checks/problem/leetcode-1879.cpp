// bitmask-dp
// Minimum XOR Sum of Two Arrays  https://leetcode.com/problems/minimum-xor-sum-of-two-arrays/
int n;
cin >> n;
vector<int> a(n), b(n);
for (int &x : a)
    cin >> x;
for (int &x : b)
    cin >> x;
vector c(n, vector<int>(n));
for (int i = 0; i < n; ++i)
    for (int j = 0; j < n; ++j)
        c[i][j] = a[i] ^ b[j];
cout << assignment_dp(c) << '\n';

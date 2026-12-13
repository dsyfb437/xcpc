// lgv
// Turtles  https://www.luogu.com.cn/problem/CF348D
int n, m;
cin >> n >> m;
vector<string> g(n);
for (auto &row : g)
    cin >> row;
const int mod = 1000000007;
vector ways(2, vector<ll>(2));
for (int a = 0; a < 2; a++) {
    vector<ll> dp(m);
    for (int i = 0; i < n; i++) {
        for (int j = 0; j < m; j++) {
            if (g[i][j] == '#')
                dp[j] = 0;
            else if (i + j == 1)
                dp[j] = i == a;
            else if (j)
                dp[j] = (dp[j] + dp[j - 1]) % mod;
            if (i == n - 2 && j == m - 1)
                ways[a][0] = dp[j];
            if (i == n - 1 && j == m - 2)
                ways[a][1] = dp[j];
        }
    }
}
cout << lgv_count(ways, mod) << '\n';

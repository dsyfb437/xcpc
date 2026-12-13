// symbolic-method
// 付公主的背包  https://www.luogu.com.cn/problem/P4389
int n, m;
cin >> n >> m;
vector<int> freq(m + 1);
for (int i = 0; i < n; i++) {
    int v;
    cin >> v;
    ++freq[v];
}
auto ways = multiset_ogf(freq, m + 1);
for (int i = 1; i <= m; i++)
    cout << ways[i] << '\n';

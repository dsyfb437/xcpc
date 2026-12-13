// suffix-bst
// 后缀排序  https://www.luogu.com.cn/problem/P3809
string s;
cin >> s;
int n = s.size();
SuffixTreap t(20261214);
vector<int> start(n + 1);
for (int i = n - 1; i >= 0; --i)
    start[t.prepend(s[i])] = i + 1;
for (int i = 0; i < n; i++)
    cout << start[t.suffix_at(i)] << (i + 1 == n ? '\n' : ' ');

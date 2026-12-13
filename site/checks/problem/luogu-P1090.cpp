// huffman-tree int128
// 合并果子  https://www.luogu.com.cn/problem/P1090
int n;
cin >> n;
vector<ll> a(n);
for (auto &x : a)
    cin >> x;
cout << huffman_lengths(a).first << '\n';

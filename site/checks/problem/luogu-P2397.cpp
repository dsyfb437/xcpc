// main-element
// 摩尔投票  https://www.luogu.com.cn/problem/P2397
int n;
cin >> n;
vector<int> a(n);
for (int &x : a)
    cin >> x;
cout << *majority_element(a) << '\n';

// general-sam
// 广义后缀自动机  https://www.luogu.com.cn/problem/P6139
int n;
cin >> n;
vector<string> words(n);
for (string &s : words)
    cin >> s;
GeneralSAM sam(words);
cout << sam.distinct() << '\n' << sam.states.size() << '\n';

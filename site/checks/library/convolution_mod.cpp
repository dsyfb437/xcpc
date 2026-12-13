// ntt
int n, m;
cin >> n >> m;
vector<int> a(n), b(m);
for (int &i : a)
    cin >> i;
for (int &i : b)
    cin >> i;
for (int i : ntt_multiply(a, b))
    cout << i << ' ';
cout << '\n';

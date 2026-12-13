// bitset
// Money Sums  https://cses.fi/problemset/task/1745/
int n;
cin >> n;
vector<int> a(n);
for (auto &x : a)
    cin >> x;
auto can = subset_sums<100000>(a);
cout << can.count() - 1 << '\n';
bool first = true;
for (int x = 1; x <= (int)can.size() - 1; x++)
    if (can[x]) {
        if (!first)
            cout << ' ';
        cout << x;
        first = false;
    }
cout << '\n';

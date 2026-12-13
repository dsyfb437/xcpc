// divide-conquer
// Maximum Subarray Sum  https://cses.fi/problemset/task/1643/
int n;
cin >> n;
vector<int> a(n);
for (int &v : a)
    cin >> v;
cout << max_subarray_dc(a, 0, n) << '\n';

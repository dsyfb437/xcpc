// derangement
int n, m;
cin >> n;
cin >> m;
auto a = derangement_table(n, m);
for (int j = 1; j <= n; j++)
    cout << a[j] << " ";
cout << "\n";

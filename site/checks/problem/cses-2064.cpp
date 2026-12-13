// catalan
// Bracket Sequences I  https://cses.fi/problemset/task/2064/
int n;
cin >> n;
cout << (n % 2 ? 0 : catalan_table(n / 2, 1000000007).back()) << '\n';

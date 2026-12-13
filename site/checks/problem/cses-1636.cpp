// count-dp
// Coin Combinations II  https://cses.fi/problemset/task/1636/
int n, x;
cin >> n >> x;
vector<int> coins(n);
for (int &c : coins)
    cin >> c;
cout << coin_change_counts(coins, x, 1000000007)[x] << '\n';

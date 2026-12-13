// sg-function
// Stones  https://atcoder.jp/contests/dp/tasks/dp_k
int n, k;
cin >> n >> k;
vector<vector<int>> moves(k + 1);
while (n--) {
    int a;
    cin >> a;
    for (int i = a; i <= k; ++i)
        moves[i].push_back(i - a);
}
cout << (grundy_numbers(moves)[k] ? "First" : "Second") << '\n';

// zero-sum
// Stones  https://atcoder.jp/contests/dp/tasks/dp_k
int n, k;
cin >> n >> k;
vector<int> a(n);
for (int &x : a)
    cin >> x;
// Only the move that leaves the next player without a legal move scores.
vector<vector<pair<int, ll>>> moves(k + 1);
for (int s = 1; s <= k; s++)
    for (int x : a) {
        if (x > s)
            break;
        moves[s].emplace_back(s - x, s - x < a[0]);
    }
cout << (zero_sum_scores(moves)[k] > 0 ? "First" : "Second") << '\n';

// divide-conquer-opt
// Subarray Squares  https://cses.fi/problemset/task/2086/
int n, k;
cin >> n >> k;
vector<ll> sum(n + 1);
for (int i = 1; i <= n; i++) {
    cin >> sum[i];
    sum[i] += sum[i - 1];
}
auto cost = [&](int l, int r) {
    ll x = sum[r] - sum[l];
    return x * x;
};
cout << (ll)*divide_conquer_partition(n, k, cost) << '\n';

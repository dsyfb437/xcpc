// fast-io custom-hash pbds
FILE *file = tmpfile();
assert(file);
vector<ll> v = {LLONG_MIN, 0, 1, -1, LLONG_MAX};
for (int i = 0; i < 25000; i++)
    v.push_back(pick(-1000000000, 1000000000));
{
    FastOutput out(file);
    for (ll x : v)
        out.write(x);
}
rewind(file);
FastInput in(file);
ll got;
for (ll x : v)
    assert(in.read(got) && got == x);
assert(!in.read(got));
fclose(file);

constexpr int n = 10000;
unordered_map<pair<int, int>, int, SplitMixHash> mp;
for (int i = 0; i < n; i++)
    mp[{i, i + 1}] = i;
for (int i = 0; i < n; i++)
    assert(mp.at({i, i + 1}) == i);

// PBDS debug checks compare every pair of keys during tree validation.
#ifdef _GLIBCXX_DEBUG
constexpr int batch = 125;
#else
constexpr int batch = n;
#endif
for (int first = 0; first < n; first += batch) {
    OrderedSet<int> os;
    int count = min(batch, n - first);
    for (int j = 0; j < count; j++)
        os.insert(2 * (first + j));
    assert((int)os.size() == count && os.find_by_order(count) == os.end());
    for (int j = 0; j < count; j++) {
        int key = 2 * (first + j);
        auto it = os.find_by_order(j);
        assert(it != os.end() && *it == key && (int)os.order_of_key(key) == j);
    }
}

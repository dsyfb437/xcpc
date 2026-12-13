// pbds rope bitset gp-hash-table custom-hash fast-io
OrderedSet<int> os;
set<int> ref;
GpHashMap<int, int, SplitMixHash> gp;
for (int j = 0; j < 280; j++) {
    int x = pick(-15, 16);
    if (j % 4 == 0) {
        os.erase(x);
        ref.erase(x);
        gp.erase(x);
    } else {
        os.insert(x);
        ref.insert(x);
        gp[x] = x * x;
    }
    assert(os.size() == ref.size() && gp.size() == ref.size());
    int k = 0;
    for (int a : ref) {
        assert(os.find_by_order(k) != os.end() && *os.find_by_order(k) == a &&
               int(os.order_of_key(a)) == k);
        assert(gp.find(a) != gp.end() && gp.find(a)->second == a * a);
        k++;
    }
    assert(os.find_by_order(k) == os.end());
}
for (int j = 0; j < 32; j++) {
    int n = pick(1, 180);
    string a;
    for (int i = 0; i < n; i++)
        a += char(pick(1, 120));
    __gnu_cxx::rope<char> r(a.data(), a.size());
    for (int step = 0; step < 100; step++) {
        int l = pick(0, n), u = pick(l, n), p = pick(0, n - u + l);
        rope_move(r, l, u, p);
        auto t = a.substr(l, u - l);
        a.erase(l, u - l);
        a.insert(p, t);
        assert(r.size() == a.size());
        for (int i = 0; i < n; i++)
            assert(r[i] == a[i]);
    }
}
for (int it = 0; it < 350; it++) {
    vector<int> a(pick(0, 19));
    bool dp[181] = {true};
    for (int &v : a) {
        v = pick(0, 220);
        for (int i = 180; i >= v; i--)
            dp[i] |= dp[i - v];
    }
    auto bits = subset_sums<180>(a);
    for (int i = 0; i <= 180; ++i)
        assert(bits[i] == dp[i]);
}
FILE *file = tmpfile();
assert(file);
{
    FastOutput out(file);
    for (int x : ref)
        out.write(x);
}
rewind(file);
{
    FastInput in(file);
    int x;
    for (int y : ref)
        assert(in.read(x) && x == y);
    assert(!in.read(x));
}
fclose(file);

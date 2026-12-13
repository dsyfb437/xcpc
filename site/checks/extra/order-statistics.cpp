// prefix-sum cartesian-tree dividing-tree main-element div-blocks
// Ties are deliberate: compare against the first minimum of each subarray.
for (int n = 0, count = 1; n <= 7; ++n, count *= 3) {
    for (int mask = 0; mask < count; ++mask) {
        int state = mask;
        vector<ll> a(n);
        for (auto &v : a) {
            v = state % 3 - 1;
            state /= 3;
        }
        auto [root, left, right] = cartesian_tree(a);
        auto verify = [&](auto &&self, int l, int r, int u) -> void {
            if (l == r) {
                assert(u == -1);
                return;
            }
            assert(u == min_element(a.begin() + l, a.begin() + r) - a.begin());
            self(self, l, u, left[u]);
            self(self, u + 1, r, right[u]);
        };
        verify(verify, 0, n, root);
        optional<ll> majority;
        for (ll value : a)
            if (std::count(a.begin(), a.end(), value) > n / 2)
                majority = value;
        assert(majority_element(a) == majority);
        auto prefix = prefix_sum(a);
        assert((int)prefix.size() == n + 1 && prefix[0] == 0);
        for (int i = 0; i <= n; ++i)
            assert(prefix[i] == accumulate(a.begin(), a.begin() + i, 0LL));
        if (!n)
            continue;
        DividingTree tree(a);
        for (int l = 0; l < n; ++l)
            for (int r = l + 1; r <= n; ++r) {
                vector<ll> b(a.begin() + l, a.begin() + r);
                sort(b.begin(), b.end());
                for (int k = 1; k <= r - l; ++k)
                    assert(tree.kth(l, r, k) == b[k - 1]);
            }
    }
}
for (ll n = 0; n <= 2048; ++n) {
    ll next = 1;
    div_blocks(n, [&](ll l, ll r, ll q) {
        assert(l == next && l <= r && r <= n);
        for (ll i = l; i <= r; ++i)
            assert(n / i == q);
        assert(r == n || n / (r + 1) != q);
        next = r + 1;
    });
    assert(next == n + 1);
}

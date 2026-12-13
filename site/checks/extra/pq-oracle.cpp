// divide-combine pq-tree
// A consecutive block may cut at most two of the existing blocks, at its ends.
for (bool nested : {false, true}) {
    PQTree t(6);
    assert(t.constrain({0, 1}));
    assert(t.constrain({2, 3}));
    if (nested)
        assert(t.constrain({0, 1, 2, 3}));
    else
        assert(t.constrain({4, 5}));
    auto before = t.frontier();
    assert(!t.constrain({0, 2, 4}));
    assert(t.frontier() == before);
}
for (int n = 0; n <= 8; n++) {
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    vector<array<int, 8>> orders;
    do {
        array<int, 8> row{};
        copy(p.begin(), p.end(), row.begin());
        orders.push_back(row);
        auto t = divide_combine_tree(p);
        if (n == 0) {
            assert(t.empty());
            continue;
        }
        vector<pii> intervals;
        for (int l = 0; l < n; l++)
            for (int r = l + 1; r <= n; r++) {
                auto range = minmax_element(p.begin() + l, p.begin() + r);
                if (*range.second - *range.first == r - 1 - l)
                    intervals.emplace_back(l, r);
            }
        set<pii> strong;
        for (auto [l, r] : intervals) {
            bool ok = true;
            for (auto [u, v] : intervals)
                if ((l < u && u < r && r < v) || (u < l && l < v && v < r)) {
                    ok = false;
                    break;
                }
            if (ok)
                strong.emplace(l, r);
        }
        assert(t.size() == strong.size() && t.front().l == 0 &&
               t.front().r == n);
        for (auto &node : t) {
            int l = node.l, r = node.r;
            assert(strong.erase({l, r}) == 1);
            assert(node.low == *min_element(p.begin() + l, p.begin() + r) &&
                   node.high == *max_element(p.begin() + l, p.begin() + r));
            if (r == l + 1) {
                assert(node.kind == DivideCombineNode::leaf &&
                       node.children.empty());
                continue;
            }
            int pos = l;
            bool inc = true, dec = true;
            for (int u : node.children) {
                auto &x = t[u];
                assert(x.l == pos && x.r <= r);
                if (pos != l) {
                    inc &= p[pos - 1] < p[pos];
                    dec &= p[pos - 1] > p[pos];
                }
                pos = x.r;
            }
            assert(pos == r && node.children.size() >= 2);
            assert(node.kind == (inc   ? DivideCombineNode::increasing
                                 : dec ? DivideCombineNode::decreasing
                                       : DivideCombineNode::prime));
        }
    } while (next_permutation(p.begin(), p.end()));
    for (int it = 0; it < (n == 8 ? 40 : 120); it++) {
        PQTree t(n);
        auto valid = orders;
        for (int step = 0; step < 17; step++) {
            int mask = pick(0, (1 << n) - 1);
            if (step % 3 == 0 && n) {
                auto a = valid[pick(0, int(valid.size()) - 1)];
                int l = pick(0, n - 1), r = pick(l, n - 1);
                mask = 0;
                for (int j = l; j <= r; j++)
                    mask |= 1 << a[j];
            }
            vector<int> subset;
            for (int j = 0; j < n; j++)
                if (mask >> j & 1)
                    subset.push_back(j);
            if (!subset.empty() && step % 4 == 0)
                subset.push_back(subset.front());
            shuffle(subset.begin(), subset.end(), rng);
            auto ok = [&](const auto &perm) {
                int groups = 0;
                bool last = false;
                for (int i = 0; i < n; i++) {
                    bool x = mask >> perm[i] & 1;
                    groups += x && !last;
                    last = x;
                }
                return groups <= 1;
            };
            vector<array<int, 8>> filtered;
            for (auto &z : valid)
                if (ok(z))
                    filtered.push_back(z);
            auto before = t.frontier();
            PQTree snapshot = t;
            bool success = t.constrain(subset);
            assert(success == !filtered.empty());
            if (success)
                valid.swap(filtered);
            else
                assert(before == t.frontier());
            assert(snapshot.frontier() == before);
            auto got = t.frontier();
            assert(int(got.size()) == n);
            array<int, 8> key{};
            copy(got.begin(), got.end(), key.begin());
            assert(binary_search(valid.begin(), valid.end(), key));
        }
    }
}

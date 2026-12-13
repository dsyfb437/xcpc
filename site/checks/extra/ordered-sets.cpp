// dsu weighted-dsu rollback-dsu splay treap sgt skiplist avl sbt red-black aa-tree
vector<ll> keys = {LLONG_MIN, LLONG_MIN + 1,  -100000000000LL, -1,       0,
                   1,         100000000000LL, LLONG_MAX - 1,   LLONG_MAX};
auto val = [&]() {
    return pick(0, 4) ? ll(pick(-100, 100))
                      : keys[pick(0, int(keys.size()) - 1)];
};
auto check = [&](auto &tree, bool multiple) {
    vector<ll> values;
    auto erase = [&](ll key) {
        tree.erase(key);
        auto i = lower_bound(values.begin(), values.end(), key);
        if (i != values.end() && *i == key)
            values.erase(i);
    };
    auto add = [&](ll key) {
        tree.insert(key);
        auto i = lower_bound(values.begin(), values.end(), key);
        if (multiple || i == values.end() || *i != key)
            values.insert(i, key);
    };
    for (int it = 0; it < 4350; it++) {
        ll x = it < 320 ? it - 160LL : it < 650 ? 490LL - it : val();
        if (it < 320 || (it >= 650 && rng() % 2))
            add(x);
        else
            erase(x);
        ll q = val();
        int k = pick(-2, int(values.size()) + 2);
        assert(tree.count_less(q) ==
               lower_bound(values.begin(), values.end(), q) - values.begin());
        auto got = tree.kth(k);
        if (k < 1 || k > int(values.size()))
            assert(!got);
        else
            assert(got && *got == values[k - 1]);
        if (!(it % 40)) {
            assert(!tree.kth(INT_MIN) && !tree.kth(INT_MAX));
            for (int j = 0; j < int(values.size()); j++)
                assert(tree.kth(j + 1) == values[j]);
        }
    }
    while (!values.empty())
        erase(values[pick(0, int(values.size()) - 1)]);
    assert(tree.count_less(LLONG_MAX) == 0 && !tree.kth(1));
};
SplayMultiset a;
TreapMultiset b(rng());
ScapegoatMultiset c;
AVLTree d;
SizeBalancedTree e;
RedBlackTree f;
AATree h;
check(a, true);
check(b, true);
check(c, true);
check(d, false);
check(e, false);
check(f, false);
check(h, false);
SkipList skip(rng());
map<ll, int> count;
for (int it = 0; it < 9200; it++) {
    ll x = val();
    if (rng() & 1) {
        skip.insert(x);
        count[x]++;
    } else {
        assert(skip.erase(x) == bool(count.count(x)));
        if (count.count(x) && !--count[x])
            count.erase(x);
    }
    auto p = count.lower_bound(x);
    auto lb = skip.lower_bound(x);
    if (p == count.end())
        assert(!lb);
    else
        assert(lb == p->first);
    assert(skip.count(x) == (count.count(x) ? count.at(x) : 0));
}
for (int it = 0; it < 125; it++) {
    int n = pick(1, 22);
    vector<vector<pair<int, ll>>> g(n + 1);
    WeightedDSU w(n);
    DSU d(n);
    for (int j = 0; j < 110; j++) {
        int a = pick(1, n), b = pick(1, n);
        vector<optional<ll>> diff(n + 1);
        diff[a] = 0;
        vector<int> q{a};
        for (int k = 0; k < int(q.size()); k++)
            for (auto [v, t] : g[q[k]])
                if (!diff[v]) {
                    diff[v] = *diff[q[k]] + t;
                    q.push_back(v);
                }
        for (int v = 1; v <= n; v++) {
            assert(w.diff(a, v) == diff[v]);
            assert(d.same(a, v) == bool(diff[v]));
        }
        assert(d.size(a) == int(q.size()));
        ll delta =
            (diff[b] && rng() % 2) ? *diff[b] : pick(-2000000000, 2000000000);
        assert(w.unite(a, b, delta) == (!diff[b] || delta == *diff[b]));
        assert(d.unite(a, b) == !diff[b]);
        if (!diff[b]) {
            g[a].emplace_back(b, delta);
            g[b].emplace_back(a, -delta);
        }
    }
    RollbackDSU u(n);
    vector<pair<int, vector<int>>> prev;
    vector<int> color(n + 1);
    iota(color.begin(), color.end(), 0);
    for (int j = 0; j < 125; j++) {
        if (!prev.empty() && pick(0, 3) == 0) {
            int i = pick(0, int(prev.size()) - 1);
            u.rollback(prev[i].first);
            color = prev[i].second;
            prev.resize(i);
        } else {
            prev.push_back({u.snapshot(), color});
            int x = pick(1, n), y = pick(1, n), from = color[x], to = color[y];
            assert(u.unite(x, y) == (from != to));
            for (int &v : color)
                if (v == from)
                    v = to;
        }
        assert(u.cnt == int(set<int>(color.begin() + 1, color.end()).size()));
        for (int i = 1; i <= n; i++) {
            assert(u.size(i) ==
                   std::count(color.begin(), color.end(), color[i]));
            for (int j = 1; j <= n; j++)
                assert(u.same(i, j) == (color[i] == color[j]));
        }
    }
}

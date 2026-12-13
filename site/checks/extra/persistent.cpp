// persistent-segtree persistent-balanced persistent-trie persistent-heap persistent-block-array finger-tree
vector<ll> extremes = {LLONG_MIN, LLONG_MIN + 1, -9,       -1, 0, 1, 2,
                       7,         LLONG_MAX - 1, LLONG_MAX};
auto val = [&]() {
    return pick(0, 1) ? extremes[pick(0, 9)] : ll(pick(-10, 10));
};
for (int it = 0; it < 55; it++) {
    const int n = pick(1, 53);
    PersistentTreap tree(rng());
    PersistentSegTree seg(n);
    PersistentXorTrie trie;
    PersistentHeap heap;
    vector<int> rt{0}, rs{0}, rx{0}, rh{0};
    vector<vector<ll>> ordered(1), hp(1), bk(1, vector<ll>(n));
    PersistentBlocks<ll> blocks(bk[0]);
    vector<unsigned> ins;
    vector<int> past;
    for (int i = 1; i <= 320; i++) {
        int p = pick(0, i - 1);
        if (i % 5 != 0)
            p = i - 1;
        ll x = val();
        auto v = ordered[p];
        auto pos = lower_bound(v.begin(), v.end(), x);
        if (pick(0, 2)) {
            rt.push_back(tree.insert(rt[p], x));
            v.insert(pos, x);
        } else {
            rt.push_back(tree.erase(rt[p], x));
            if (pos != v.end() && *pos == x)
                v.erase(pos);
        }
        ordered.push_back(v);
        int j = pick(0, n - 1);
        auto a = bk[p];
        a[j] = x;
        bk.push_back(a);
        assert(blocks.set(p, j, x) == i);
        int op = pick(0, 4);
        auto w = hp[p];
        if (op == 0 && w.size() < 60) {
            int other = pick(0, i - 1);
            if (hp[other].size() > 60)
                other = 0;
            rh.push_back(heap.merge(rh[p], rh[other]));
            w.insert(w.end(), hp[other].begin(), hp[other].end());
            sort(w.begin(), w.end());
        } else if (op <= 2 && !w.empty()) {
            rh.push_back(heap.pop(rh[p]));
            w.erase(w.begin());
        } else {
            rh.push_back(heap.push(rh[p], x));
            w.insert(lower_bound(w.begin(), w.end(), x), x);
        }
        hp.push_back(w);
        for (int t : {i, p, pick(0, i - 1)}) {
            auto &old = ordered[t];
            int z = pick(0, n - 1);
            assert(blocks.get(t, z) == bk[t][z]);
            assert(tree.count_less(rt[t], x) ==
                   lower_bound(old.begin(), old.end(), x) - old.begin());
            if (!old.empty()) {
                int rank = pick(1, int(old.size()));
                assert(tree.kth(rt[t], rank) == old[rank - 1]);
            }
            if (hp[t].empty())
                assert(!rh[t]);
            else
                assert(heap.top(rh[t]) == hp[t].front());
        }
        ins.push_back(rng());
        rx.push_back(trie.insert(rx.back(), ins.back()));
        past.push_back(j);
        rs.push_back(seg.add(rs.back(), j, 1));
        int l = pick(0, i), r = pick(l, i);
        unsigned u = rng();
        optional<unsigned> result;
        for (int j = l; j < r; j++)
            result = max(result.value_or(0), ins[j] ^ u);
        assert(trie.max_xor(rx[r], rx[l], u) == result);
        int lo = pick(0, n), hi = pick(lo, n);
        assert(seg.sum(rs[r], lo, hi) - seg.sum(rs[l], lo, hi) ==
               count_if(past.begin() + l, past.begin() + r,
                        [&](int k) { return lo <= k && k < hi; }));
        if (l < r) {
            int k = pick(1, r - l);
            auto tmp = vector<int>(past.begin() + l, past.begin() + r);
            sort(tmp.begin(), tmp.end());
            assert(seg.kth(rs[r], rs[l], k) == tmp[k - 1]);
        }
    }
}
using T = FingerTree<ll>;
T t;
deque<ll> d;
for (int i = 0; i < 20000; i++) {
    int op = pick(0, 6);
    ll x = val();
    if (d.size() < 30 || op == 0) {
        t = t.push_back(x);
        d.push_back(x);
    } else if (op == 1) {
        t = t.push_front(x);
        d.push_front(x);
    } else if (op == 2) {
        t = t.pop_back();
        d.pop_back();
    } else if (op == 3) {
        t = t.pop_front();
        d.pop_front();
    } else {
        if (i % 89 == 0 && d.size() < 500) {
            auto copy = d;
            d.insert(d.end(), copy.begin(), copy.end());
            t = t.concat(t);
        }
        int mid = pick(0, int(d.size()));
        auto z = t.split(mid);
        assert(z.first.size() == size_t(mid) &&
               z.second.size() == d.size() - mid);
        if (mid)
            assert(z.first.at(mid - 1) == d[mid - 1]);
        if (mid < int(d.size()))
            assert(z.second.at(0) == d[mid]);
        t = z.second.concat(z.first);
        rotate(d.begin(), d.begin() + mid, d.end());
    }
    assert(t.size() == d.size());
    if (!d.empty()) {
        int j = pick(0, int(d.size()) - 1);
        assert(t.at(j) == d[j]);
    }
}
for (int i = 0; i < int(d.size()); i++)
    assert(t.at(i) == d[i]);

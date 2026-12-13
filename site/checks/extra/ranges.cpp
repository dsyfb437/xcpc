// fenwick pairing-heap segment-tree-beats seg-merge-split kinetic-tournament odt leftist-tree
using I = __int128;
vector<ll> specials = {
    LLONG_MIN, LLONG_MIN + 1,     -100000000000000LL, -1,       0,
    1,         100000000000000LL, LLONG_MAX - 1,      LLONG_MAX};
auto key = [&]() {
    return pick(0, 1) ? specials[pick(0, 8)] : ll(pick(-25, 25));
};
for (int test = 0; test < 160; test++) {
    int n = pick(1, 72);
    vector<ll> vals(n), a(n);
    for (auto &v : vals)
        v = key();
    SegmentTreeBeats beats(vals);
    OrderedIntervals odt(a);
    SplitMergeTree mt(n);
    vector<int> root(7);
    vector<vector<ll>> part(7, vector<ll>(n));
    Fenwick ft(n);
    vector<int> frequencies(n);
    for (int i = 0; i < 350; i++) {
        int l = pick(0, n), r = pick(l, n);
        ll x = key();
        if (i % 3 == 0) {
            beats.chmin(l, r, x);
            for (int j = l; j < r; j++)
                vals[j] = min(vals[j], x);
        }
        if (i % 3 == 1) {
            bool safe = true;
            for (int j = l; j < r; j++)
                safe &= I(a[j]) + x <= LLONG_MAX && I(a[j]) + x >= LLONG_MIN;
            if (safe) {
                odt.add(l, r, x);
                for (int j = l; j < r; j++)
                    a[j] += x;
            }
        } else if (i % 3 == 2) {
            odt.assign(l, r, x);
            fill(a.begin() + l, a.begin() + r, x);
        }
        int L = pick(0, n - 1), R = pick(L + 1, n);
        assert(beats.sum(L, R) ==
               accumulate(vals.begin() + L, vals.begin() + R, I(0)));
        assert(beats.maximum(L, R) ==
               *max_element(vals.begin() + L, vals.begin() + R));
        assert(odt.sum(L, R) == accumulate(a.begin() + L, a.begin() + R, I(0)));
        int segs = 1;
        for (int j = 1; j < n; j++)
            segs += a[j] != a[j - 1];
        assert(int(odt.runs.size()) == segs + 1);
        int p = pick(0, 6), q = (p + pick(1, 6)) % 7;
        if (i % 3 == 0) {
            int v = pick(-4, 6);
            mt.add(root[p], L, v);
            part[p][L] += v;
        } else if (i % 3 == 1) {
            mt.merge(root[p], root[q]);
            assert(root[q] == 0);
            for (int j = 0; j < n; j++) {
                part[p][j] += part[q][j];
                part[q][j] = 0;
            }
        } else {
            int y = mt.split(root[p], l, r);
            mt.merge(root[q], y);
            for (int j = l; j < r; j++) {
                part[q][j] += part[p][j];
                part[p][j] = 0;
            }
        }
        for (int v : {p, q})
            assert(mt.sum(root[v], L, R) ==
                   accumulate(part[v].begin() + L, part[v].begin() + R, 0LL));
        int delta = pick(-frequencies[L], 6);
        frequencies[L] += delta;
        ft.add(L + 1, delta);
        int k = pick(1,
                     accumulate(frequencies.begin(), frequencies.end(), 0) + 1),
            index = 1, rem = k;
        while (index <= n && rem > frequencies[index - 1])
            rem -= frequencies[index++ - 1];
        assert(ft.kth(k) == index);
        assert(ft.range(L + 1, R) == accumulate(frequencies.begin() + L,
                                                frequencies.begin() + R, 0LL));
    }
    using Line = KineticTournament::Line;
    vector<Line> lines(n);
    for (auto &v : lines)
        v = {key(), key()};
    KineticTournament kt(lines, LLONG_MIN);
    vector<ll> times = specials;
    for (int j = 0; j < 120; j++)
        times.push_back(key());
    sort(times.begin(), times.end());
    for (ll t : times) {
        kt.advance(t);
        for (int rep = 0; rep < 3; rep++) {
            if (rep) {
                int v = pick(0, n - 1);
                lines[v] = {key(), key()};
                kt.replace(v, lines[v]);
            }
            auto [val, at] = kt.maximum();
            assert(val == I(t) * lines[at].slope + lines[at].intercept);
            for (auto x : lines)
                assert(val >= I(t) * x.slope + x.intercept);
        }
    }
}
for (int it = 0; it < 75; it++) {
    PairingHeap pq;
    map<int, ll> active;
    multiset<ll> ref;
    LeftistHeap heap;
    vector<int> root(5);
    vector<multiset<ll>> piles(5);
    for (int j = 0; j < 730; j++) {
        int op = pick(0, 5);
        ll value = key();
        if (active.empty() || op < 3) {
            int id = pq.push(value);
            active[id] = value;
            ref.insert(value);
        } else if (op <= 3) {
            int id = pq.root;
            assert(active.count(id) && active[id] == *ref.begin());
            active.erase(id);
            ref.erase(ref.begin());
            pq.pop();
        } else {
            auto it = active.begin();
            advance(it, pick(0, int(active.size()) - 1));
            ll nv = min(value, it->second);
            ref.erase(ref.find(it->second));
            ref.insert(nv);
            it->second = nv;
            pq.decrease(it->first, nv);
        }
        assert(pq.empty() == ref.empty());
        if (!ref.empty())
            assert(pq.top() == *ref.begin());
        int a = pick(0, 4), b = (a + pick(1, 4)) % 5;
        if (piles[a].empty() || op <= 2) {
            heap.push(root[a], value);
            piles[a].insert(value);
        } else if (op <= 4) {
            heap.meld(root[a], root[b]);
            piles[a].merge(piles[b]);
            assert(!root[b]);
        } else {
            assert(heap.pop(root[a]) == *piles[a].begin());
            piles[a].erase(piles[a].begin());
        }
        if (root[a])
            assert(heap.top(root[a]) == *piles[a].begin());
    }
    while (!ref.empty()) {
        assert(*ref.begin() == pq.top());
        pq.pop();
        ref.erase(ref.begin());
    }
    assert(pq.empty());
}

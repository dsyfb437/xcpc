// tree-diameter tree-centroid path-intersection dsu-on-tree tree-difference auxiliary-tree tree-hash long-chain-decomposition tree-center tree-decomposition dynamic-tree-divide tree-ahu tree-random-walk tree-path-sum reroot prufer global-bst tree-dp dynamic-dp mo-on-tree
using Tree = vector<vector<int>>;
assert(tree_isomorphic(Tree(1), Tree(1)));
assert(!tree_isomorphic(Tree(1), Tree(2)));
assert(mo_tree_path_distinct({}, {}, {}).empty());
auto check = [&](const Tree &h, int root, int version) {
    int n = (int)h.size();
    Tree g(n + 1);
    vector<vector<int>> dist(n + 1, vector<int>(n + 1, n + 2));
    vector<vector<int>> paths(n + 1, vector<int>(n + 1, 0));
    for (int u = 1; u <= n; u++) {
        for (int v : h[u - 1]) {
            g[u].push_back(v + 1);
            dist[u][v + 1] = 1;
        }
        dist[u][u] = 0;
    }
    for (int k = 1; k <= n; k++)
        for (int i = 1; i <= n; i++)
            for (int j = 1; j <= n; j++)
                dist[i][j] = min(dist[i][j], dist[i][k] + dist[k][j]);
    vector<int> ecc(n + 1), worst(n + 1), par(n + 1), desc(n + 1);
    int maxd = 0;
    vector<ll> want(n + 1);
    for (int i = 1; i <= n; i++)
        for (int j = 1; j <= n; j++) {
            ecc[i] = max(ecc[i], dist[i][j]);
            maxd = max(maxd, ecc[i]);
            want[i] += dist[i][j];
            for (int k = 1; k <= n; k++)
                if (dist[i][j] == dist[i][k] + dist[k][j])
                    paths[i][j] |= 1 << k;
        }
    for (int i = 1; i <= n; i++) {
        for (int v : g[i]) {
            if (dist[root][v] < dist[root][i])
                par[i] = v;
            int cnt = 0;
            for (int j = 1; j <= n; j++)
                cnt += dist[v][j] < dist[i][j];
            worst[i] = max(worst[i], cnt);
        }
        for (int j = 1; j <= n; j++)
            if ((paths[root][j] >> i) & 1)
                desc[i] |= 1 << j;
    }
    auto [diam, x, y] = tree_diameter(g, root);
    assert(diam == maxd && dist[x][y] == maxd);
    auto central = [&](vector<int> predicted, const vector<int> &score) {
        vector<int> v;
        int best = *min_element(score.begin() + 1, score.end());
        for (int j = 1; j <= n; j++)
            if (score[j] == best)
                v.push_back(j);
        sort(predicted.begin(), predicted.end());
        assert(v == predicted);
    };
    central(tree_centroids(g), worst);
    central(tree_centers(g), ecc);
    auto actual = tree_dist_sums(g);
    for (int u = 1; u <= n; u++)
        assert(actual[u] == want[u]);
    auto steps = expected_tree_walk(g, root);
    assert(steps[root] == 0);
    for (int i = 1; i <= n; i++)
        if (i != root) {
            ll total = (ll)g[i].size();
            for (int j : g[i])
                total += steps[j];
            assert(steps[i] * (ll)g[i].size() == total);
        }
    LCA l(g, root);
    vector<ll> vals(n + 1);
    for (int i = 1; i <= n; i++)
        vals[i] = pick(-4, 3);
    TreePath tp(g, vals, root);
    GlobalBalancedTree gt(g, vals, root);
    LongChains lc(g, root);
    DSUOnTree st(g);
    int active = 0, touched = 0;
    st.solve(
        root,
        [&](int u, int delta) {
            if (delta > 0)
                assert(!(active >> u & 1));
            else
                assert(active >> u & 1);
            active ^= 1 << u;
        },
        [&](int u) {
            assert(desc[u] == active);
            ++touched;
        });
    assert(touched == n);
    auto w = vector<ll>(vals.begin() + 1, vals.end());
    vector<pii> queries;
    vector<int> answers;
    TreeDifference vertices(g, root), edges(g, root);
    vector<ll> vw(n + 1), ew(n + 1);
    for (int i = 1; i <= n; i++) {
        int height = 1;
        for (int v = 1; v <= n; v++)
            if (desc[i] >> v & 1)
                height = max(height, 1 + dist[i][v]);
        assert(height == lc.height[i] && lc.order[lc.pos[i]] == i);
        if (lc.heavy[i])
            assert(lc.pos[i] + 1 == lc.pos[lc.heavy[i]]);
        for (int j = 1; j <= n; j++) {
            int near = i;
            while (!(desc[near] >> j & 1))
                near = par[near];
            assert(l.lca(i, j) == near && tp.h.lca(i, j) == near &&
                   gt.lca(i, j) == near);
            assert(l.dist(i, j) == dist[i][j]);
            int path = paths[i][j];
            ll s = 0;
            int delta = pick(-30, 30);
            vertices.add_vertices(i, j, near, delta);
            edges.add_edges(i, j, near, delta);
            set<ll> colors;
            for (int u = 1; u <= n; u++)
                if (path >> u & 1) {
                    s += vals[u];
                    colors.insert(vals[u]);
                    vw[u] += delta;
                    if (u != near)
                        ew[u] += delta;
                }
            assert(tp.sum_path(i, j) == s && gt.path_sum(i, j) == s);
            queries.emplace_back(i - 1, j - 1);
            answers.push_back((int)colors.size());
        }
    }
    assert(answers == mo_tree_path_distinct(h, w, queries));
    assert(vertices.collect() == vw && edges.collect() == ew);
    for (int j = 0; j < (n < 6 ? n * n * n * n : 75); j++) {
        int u = j % n + 1, v = j / n % n + 1, c = j / n / n % n + 1,
            d = j / n / n / n % n + 1;
        if (n >= 6)
            u = pick(1, n), v = pick(1, n), c = pick(1, n), d = pick(1, n);
        auto [len, first, last] = path_intersection(l, u, v, c, d);
        int pmask = paths[u][v] & paths[c][d];
        assert(len == __builtin_popcount((unsigned)pmask) - 1);
        if (pmask)
            assert(paths[first][last] == pmask);
    }
    auto [block, cap] = tree_blocks(g, pick(1, n + 2), root);
    for (int i = 1; i <= n; i++) {
        int t = cap[block[i]];
        assert(1 <= t && t <= n);
        for (int v = 1; v <= n; v++)
            if (v != t && (paths[i][t] >> v & 1))
                assert(block[i] == block[v]);
    }
    NearestMarked marked(g);
    vector<int> tag(n + 1);
    DynamicIndependentSet dyn(g, vals, root);
    for (int z = 0; z < 15; z++) {
        int u = pick(1, n), v = pick(1, n);
        bool on = pick(0, 1);
        marked.set_marked(v, on);
        marked.set_marked(v, on);
        tag[v] = on;
        int d = n + 1;
        for (int i = 1; i <= n; i++)
            if (tag[i])
                d = min(d, dist[u][i]);
        assert(marked.nearest(u) == (d > n ? -1 : d));
        ll val = pick(-30, 30);
        if (z == 13)
            val = LLONG_MIN;
        if (z == 14)
            val = LLONG_MAX;
        dyn.set(u, val);
        gt.set(u, val);
        vals[u] = val;
        __int128 best = 0, path = 0;
        for (int i = 1; i <= n; i++)
            if (paths[u][v] >> i & 1)
                path += vals[i];
        assert(gt.path_sum(u, v) == path);
        for (int mask = 0; mask < (1 << n); mask++) {
            bool ok = true;
            __int128 sum = 0;
            for (int q = 1; q <= n; q++)
                if (mask >> (q - 1) & 1) {
                    if (par[q] && (mask >> (par[q] - 1) & 1)) {
                        ok = false;
                        break;
                    }
                    sum += vals[q];
                }
            if (ok)
                best = max(best, sum);
        }
        assert(dyn.answer() == best &&
               tree_independent_set(g, vals, root) == best);
    }
    vector<int> order(n + 1);
    iota(order.begin(), order.end(), 0);
    shuffle(order.begin() + 1, order.end(), rng);
    Tree p(n + 1);
    for (int i = 1; i <= n; i++)
        for (int j : g[i])
            p[order[i]].push_back(order[j]);
    assert(tree_isomorphic(g, p));
    assert(tree_hash(g, root, 92)[root] ==
           tree_hash(p, order[root], 92)[order[root]]);
    auto get = [&](int u, int v) { return l.lca(u, v); };
    vector<int> subset;
    for (int i = 1; i <= n; i++)
        if ((version >> ((i - 1) % 6)) & 1) {
            subset.push_back(i);
            if (i % 3 == 0)
                subset.push_back(i);
        }
    auto [rt, links] = virtual_tree(subset, tp.h.pos, get);
    if (subset.empty()) {
        assert(rt == 0 && links.empty());
        return;
    }
    set<int> nodes(subset.begin(), subset.end());
    for (int u : subset)
        for (int v : subset)
            nodes.insert(get(u, v));
    assert(links.size() + 1 == nodes.size() && nodes.count(rt));
    for (auto [u, v] : links) {
        int p = par[v];
        while (p && !nodes.count(p))
            p = par[p];
        assert(u == p && nodes.count(v));
    }
};
for (int n = 1; n <= 6; n++) {
    int count = 1;
    for (int i = 0; i < n - 2; i++)
        count *= n;
    for (int mask = 0; mask < count; mask++) {
        Tree h(n);
        vector<int> code;
        if (n >= 2) {
            for (int i = 0, x = mask; i < n - 2; i++, x /= n)
                code.push_back(x % n);
            auto edges = prufer_decode(code);
            assert((int)edges.size() == n - 1);
            for (auto [x, y] : edges) {
                h[x].push_back(y);
                h[y].push_back(x);
            }
            assert(prufer_encode(h) == code);
        }
        check(h, mask % n + 1, mask);
    }
}
for (int it = 0; it < 130; ++it) {
    int n = pick(7, 11);
    Tree h(n);
    for (int i = 1; i < n; ++i) {
        int p = pick(0, i - 1);
        h[i].push_back(p);
        h[p].push_back(i);
    }
    check(h, pick(1, n), it);
}

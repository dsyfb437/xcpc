// tree-diameter tree-centroid lca centroid-decomposition dsu-on-tree tree-difference tree-hash long-chain-decomposition tree-center dynamic-tree-divide tree-ahu tree-path-sum reroot dynamic-dp
const int n = 200001;
for (bool chain : {true, false}) {
    vector<vector<int>> g(n + 1);
    for (int u = 2; u <= n; u++) {
        int p = chain ? u - 1 : 1;
        g[p].push_back(u);
        g[u].push_back(p);
    }
    int center = chain ? (n + 1) / 2 : 1;
    assert(get<0>(tree_diameter(g)) == (chain ? n - 1 : 2));
    assert(tree_centers(g) == vector<int>{center});
    assert(tree_centroids(g) == vector<int>{center});
    assert(tree_isomorphic(g, g));
    {
        auto z = tree_hash(g, 1, 5331);
        if (chain)
            assert(tree_hash(g, n, 5331)[n] == z[1]);
        else
            assert(z[2] == z[n]);
    }
    {
        LCA l(g);
        assert(l.dist(n, n - 1) == (chain ? 1 : 2));
        for (int i = 1; i <= n; i++)
            assert(l.lca(i, n) == (chain ? i : i == n ? n : 1));
    }
    {
        LongChains lc(g);
        assert(lc.height[1] == (chain ? n : 2));
        TreeDifference diff(g);
        diff.add_vertices(1, n, 1, 4);
        auto a = diff.collect();
        assert(a[1] == 4 && a[n] == 4 && a[2] == (chain ? 4 : 0));
    }
    {
        auto s = tree_dist_sums(g);
        assert(s[1] == (chain ? 1LL * n * (n - 1) / 2 : n - 1));
        assert(s[n] == (chain ? s[1] : 2 * n - 3));
    }
    {
        TreePath tree(g, vector<ll>(n + 1, 1));
        tree.add_path(1, n, 2);
        assert(tree.sum_subtree(1) == n + 2 * (chain ? n : 2));
        tree.add_subtree(1, 3);
        assert(tree.sum_path(n, n - 1) == (chain ? 12 : 16));
    }
    {
        DSUOnTree d(g);
        int cnt = 0, seen = 0;
        d.solve(
            1, [&](int, int delta) { cnt += delta; },
            [&](int u) {
                assert(cnt == (chain ? n + 1 - u : u == 1 ? n : 1));
                seen++;
            });
        assert(seen == n);
    }
    {
        CentroidDecomposition cd(g);
        int count = 0;
        int top = cd.build(1, [&](int) { count++; });
        assert(count == n && top == center);
    }
    {
        NearestMarked x(g);
        assert(x.nearest(n) == -1);
        x.set_marked(1, true);
        assert(x.nearest(n) == (chain ? n - 1 : 1));
        x.set_marked(n - 1, true);
        assert(x.nearest(n) == 1);
        x.set_marked(1, false);
        assert(x.nearest(n) == (chain ? 1 : 2));
    }
    {
        DynamicIndependentSet d(g, vector<ll>(n + 1, 1));
        assert(d.answer() == (chain ? (n + 1) / 2 : n - 1));
        d.set(1, LLONG_MAX);
        assert(d.answer() == (__int128)LLONG_MAX + (chain ? (n - 1) / 2 : 0));
    }
}

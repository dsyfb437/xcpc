// bridges min-cycle block-cut-tree bcc connectivity ring-count hamilton blossom general-weight-matching stoer-wagner max-clique planar chordal coloring bipartite
for (int n = 1; n <= 6; n++) {
    int all = (1 << n) - 1;
    vector<pii> eall;
    for (int i = 0; i < n; i++)
        for (int j = 0; j < i; j++)
            eall.push_back({i, j});
    for (int graph = 0; graph < (1 << eall.size()); graph++) {
        vector<vector<int>> g(n), adj(n, vector<int>(n)), bg(n + 1);
        vector<vector<ll>> mat(n, vector<ll>(n, MIN_CYCLE_INF)),
            w(n, vector<ll>(n));
        vector<pii> e;
        vector<vector<pii>> ug(n + 1);
        int nb[6]{};
        for (int i = 0; i < (int)eall.size(); i++)
            if (graph >> i & 1) {
                auto [u, v] = eall[i];
                g[u].push_back(v);
                g[v].push_back(u);
                bg[u + 1].push_back(v + 1);
                bg[v + 1].push_back(u + 1);
                ug[u + 1].emplace_back(v + 1, (int)e.size());
                ug[v + 1].emplace_back(u + 1, (int)e.size());
                e.push_back({u, v});
                nb[u] |= 1 << v;
                nb[v] |= 1 << u;
                adj[u][v] = adj[v][u] = 1;
                mat[u][v] = mat[v][u] = 1;
                w[u][v] = w[v][u] = 1;
            }
        int wclique = 0, chrom[64]{}, mincut = n - 1, minvertex = n - 1;
        bool indep[64]{}, chordal = true, planar = true;
        auto components = [&](int mask) {
            int cnt = 0;
            while (mask) {
                ++cnt;
                int wave = mask & -mask;
                while (wave) {
                    int i = __builtin_ctz((unsigned)wave);
                    wave ^= 1 << i;
                    mask ^= 1 << i;
                    wave |= nb[i] & mask;
                }
            }
            return cnt;
        };
        int cc = components(all);
        Bridges bridges(ug, int(e.size()));
        for (int i = 0; i < n; i++)
            assert(bool(bridges.cut[i + 1]) ==
                   (components(all ^ (1 << i)) > cc));
        for (int id = 0; id < (int)e.size(); id++) {
            auto [u, v] = e[id];
            nb[u] ^= 1 << v;
            nb[v] ^= 1 << u;
            assert(bool(bridges.bridge[id]) == (components(all) > cc));
            nb[u] ^= 1 << v;
            nb[v] ^= 1 << u;
        }
        for (int mask = 1; mask <= all; mask++) {
            int k = __builtin_popcount((unsigned)mask), cut = 0, internal = 0;
            bool deg2 = true;
            int comps = components(mask);
            for (int i = 0; i < n; i++)
                if (mask >> i & 1) {
                    int deg = __builtin_popcount((unsigned)(nb[i] & mask));
                    internal += deg;
                    cut += int(g[i].size()) - deg;
                    deg2 &= (deg == 2);
                }
            if (mask != all)
                mincut = min(mincut, cut);
            if (comps > 1)
                minvertex = min(minvertex, n - k);
            if (k >= 4 && comps == 1 && deg2)
                chordal = false;
            if (internal == k * (k - 1))
                wclique = max(wclique, k);
            indep[mask] = !internal;
            chrom[mask] = n + 1;
            for (int s = mask; s; s = (s - 1) & mask)
                if (indep[s])
                    chrom[mask] = min(chrom[mask], 1 + chrom[mask ^ s]);
            if (k == 5) {
                if (internal == 20)
                    planar = false;
                if (internal == 18 && n == 6) {
                    int z = __builtin_ctz((unsigned)(all ^ mask));
                    bool connects = true;
                    for (int u = 0; u < n; u++)
                        if ((mask >> u & 1) &&
                            __builtin_popcount((unsigned)(nb[u] & mask)) == 3 &&
                            !(nb[z] >> u & 1))
                            connects = false;
                    if (connects)
                        planar = false;
                }
            }
            if (n == 6 && k == 3 && cut == 9)
                planar = false;
        }
        assert(planar == is_planar(n, e));
        auto order = chordal_order(g);
        assert(chordal == !order.empty());
        if (chordal) {
            int used = 0;
            for (int u : order) {
                assert(!(used >> u & 1));
                used |= 1 << u;
                for (int x : g[u])
                    for (int y : g[u])
                        if (x != y && !(used >> x & 1) && !(used >> y & 1))
                            assert(adj[x][y]);
            }
            assert(used == all);
        }
        auto cl = maximum_clique(adj);
        assert(int(cl.size()) == wclique);
        for (int u : cl)
            for (int v : cl)
                assert(u == v || adj[u][v]);
        assert(set<int>(cl.begin(), cl.end()).size() == cl.size());
        auto [k, col] = minimum_coloring(g);
        assert(k == chrom[all]);
        assert(bool(bipartite_color(bg)) == (k <= 2));
        for (int i = 0; i < n; i++) {
            assert(col[i] >= 0 && col[i] < k);
            for (int j : g[i])
                assert(col[i] != col[j]);
        }
        assert(stoer_wagner(w) == mincut);
        if (n <= 5 || graph % 23 == 0)
            assert(graph_connectivity(n, e) == make_pair(minvertex, mincut));
        auto blocks = vertex_bcc(n, e);
        auto bc = block_cut_tree(n, e);
        set<vector<int>> sets;
        for (auto q : blocks)
            if (q.size() > 1) {
                sort(q.begin(), q.end());
                assert(sets.insert(q).second);
            }
        assert(bc.size() == n + sets.size());
        for (int v = n; v < (int)bc.size(); v++) {
            sort(bc[v].begin(), bc[v].end());
            assert(sets.erase(bc[v]) == 1);
            for (int u : bc[v])
                assert(count(bc[u].begin(), bc[u].end(), v) == 1);
        }
        assert(sets.empty());
        int best = 0, shortest = n + 1;
        ull count2 = 0;
        bool hp = 0, hc = 0;
        int p[6] = {0, 1, 2, 3, 4, 5};
        do {
            int pairs = 0;
            for (int i = 1; i < n; i += 2)
                pairs += adj[p[i - 1]][p[i]];
            best = max(best, pairs);
            int len = 1, least = p[0];
            while (len < n && adj[p[len - 1]][p[len]]) {
                least = min(least, p[len]);
                ++len;
                if (len >= 3 && adj[p[0]][p[len - 1]]) {
                    if (len == n)
                        hc = true;
                    shortest = min(shortest, len);
                    if (least == p[0] && is_sorted(p + len, p + n))
                        ++count2;
                }
            }
            hp |= len == n;
        } while (next_permutation(p, p + n));
        assert(count_simple_cycles(adj) * 2 == count2);
        assert(minimum_cycle(mat) == (shortest > n ? -1 : shortest));
        for (bool cycle : {false, true}) {
            auto path = hamilton_path(adj, cycle);
            assert(!path.empty() == (cycle ? hc : hp));
            if (path.empty())
                continue;
            assert((int)path.size() == n &&
                   int(set<int>(path.begin(), path.end()).size()) == n);
            for (int i = 1; i < n; i++)
                assert(adj[path[i - 1]][path[i]]);
            if (cycle)
                assert(path.front() == 0 && adj[path.back()][0]);
        }
        auto [val, match] = weighted_matching(w);
        assert(val == best);
        for (auto mate : {match, blossom(g)}) {
            int pairs = 0;
            for (int u = 0; u < n; u++)
                if (mate[u] != -1) {
                    int v = mate[u];
                    assert(0 <= v && v < n && adj[u][v] && mate[v] == u);
                    pairs++;
                }
            assert(pairs == 2 * best);
        }
    }
}
vector<vector<int>> clique(64, vector<int>(64, 1));
for (int i = 0; i < 64; i++)
    clique[i][i] = 0;
assert(maximum_clique(clique).size() == 64);
assert(hamilton_path({}).empty() && maximum_clique({}).empty() &&
       minimum_coloring({}).first == 0);
assert(stoer_wagner({}) == 0);

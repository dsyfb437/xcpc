// scc topological-sort bridges block-cut-tree dominator-tree bcc hopcroft-karp planar dinic mcmf
const int n = 500000;
{
    vector<vector<int>> g(n + 1);
    for (int i = 1; i < n; i++)
        g[i].push_back(i + 1);
    assert(TarjanSCC(g).cnt == n);
    auto topo = topo_sort(g);
    assert(int(topo.size()) == n && topo[0] == 1 && topo.back() == n);
    g[n].push_back(1);
    assert(TarjanSCC(g).cnt == 1);
    assert(topo_sort(g).empty());
}
{
    vector<vector<int>> g(n);
    for (int i = 1; i < n; i++)
        g[i - 1].push_back(i);
    auto dom = dominator_tree(g, 0);
    for (int i = 0; i < n; i++)
        assert(dom[i] == i - 1);
}
{
    vector<vector<pii>> g(n + 1);
    for (int i = 1; i < n; i++) {
        g[i].emplace_back(i + 1, i - 1);
        g[i + 1].emplace_back(i, i - 1);
    }
    Bridges b(g, n - 1);
    assert(count(b.bridge.begin(), b.bridge.end(), 1) == n - 1);
    assert(count(b.cut.begin(), b.cut.end(), 1) == n - 2);
}
{
    vector<pii> e;
    for (int i = 1; i < n; i++)
        e.emplace_back(i - 1, i);
    assert(int(vertex_bcc(n, e).size()) == n - 1);
    assert(int(block_cut_tree(n, e).size()) == 2 * n - 1);
    assert(is_planar(n, e));
    e.emplace_back(0, n - 1);
    assert(is_planar(n, e));
}
{
    Dinic f(n);
    for (int i = 1; i < n; i++)
        f.add_edge(i, i + 1, LLONG_MAX);
    assert(f.max_flow(1, n) == LLONG_MAX);
}
{
    MCMF c(n);
    for (int i = 1; i < n; i++)
        c.add_edge(i, i + 1, 3, i % 2 == 1 ? 1 : -1);
    assert(c.flow(1, n) == make_pair(3LL, 3LL));
}
{
    HopcroftKarp hk(n, n);
    for (int i = 1; i < n; i++) {
        hk.add_edge(i, i);
        hk.add_edge(i, i + 1);
    }
    hk.add_edge(n, 1);
    assert(hk.max_matching() == n);
    assert(hk.max_matching() == n);
}

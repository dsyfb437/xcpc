// hopcroft-karp search-ida-star search-dlx search-iterative-deepening search-heuristic search-backtracking fsm 15-puzzle
for (int it = 0; it < 1450; it++) {
    int n = pick(0, 10), m = pick(0, 9);
    vector<int> masks(n);
    DancingLinks dlx(m);
    int all = (1 << m) - 1;
    for (int i = 0; i < n; i++) {
        masks[i] = pick(0, all);
        vector<int> cols;
        for (int j = 0; j < m; j++)
            if (masks[i] >> j & 1)
                cols.push_back(j);
        dlx.add_row(i, cols);
    }
    bool feasible = false;
    for (int mask = 0; mask < (1 << n); mask++) {
        int have = 0;
        for (int i = 0; i < n; i++)
            if (mask >> i & 1) {
                if (have & masks[i]) {
                    have = -1;
                    break;
                }
                have |= masks[i];
            }
        if (have == all) {
            feasible = true;
            break;
        }
    }
    for (int trial = 0; trial < 2; trial++) {
        auto answer = dlx.solve();
        assert(bool(answer) == feasible);
        if (answer) {
            int have = 0;
            for (int v : *answer) {
                assert(!(have & masks[v]));
                have |= masks[v];
            }
            assert(have == all);
        }
    }
    n = pick(1, 11);
    m = pick(1, 9);
    HopcroftKarp matcher(n, m);
    vector<vector<int>> g(n + 1);
    for (int phase = 0; phase < 2; phase++) {
        for (int r = pick(0, 35); r > 0; r--) {
            int u = pick(1, n), v = pick(1, m);
            g[u].push_back(v);
            matcher.add_edge(u, v);
        }
        vector<int> dp(1 << m);
        dp[0] = 1;
        int best = 0;
        for (int j = 1; j <= n; j++)
            for (int mask = (1 << m) - 1; mask >= 0; mask--)
                if (dp[mask]) {
                    for (int v : g[j])
                        if (!(mask >> (v - 1) & 1)) {
                            dp[mask | (1 << (v - 1))] = 1;
                            best = max(best, 1 + __builtin_popcount(mask));
                        }
                }
        assert(matcher.max_matching() == best &&
               matcher.max_matching() == best);
        for (int j = 1; j <= n; j++)
            if (matcher.match_l[j]) {
                int v = matcher.match_l[j];
                assert(matcher.match_r[v] == j &&
                       count(g[j].begin(), g[j].end(), v));
            }
    }
    n = pick(1, 8);
    vector<vector<int>> h(n);
    int s = pick(0, n - 1), t = pick(0, n - 1);
    for (int i = 0; i < n; i++)
        for (int j = 0; j < n; j++)
            if (pick(0, 3) == 0)
                h[i].push_back(j);
    vector<int> dist(n, -1), q{s};
    dist[s] = 0;
    for (int i = 0; i < int(q.size()); i++)
        for (int v : h[q[i]])
            if (dist[v] == -1) {
                dist[v] = dist[q[i]] + 1;
                q.push_back(v);
            }
    auto next = [&](int u) -> const vector<int> & { return h[u]; };
    auto score = [&](int u) { return int(u != t); };
    auto goal = [&](int u) { return u == t; };
    int d = pick(0, n);
    for (auto path :
         {iddfs_path(h, s, t, d), ida_star_path(s, t, d, next, score)}) {
        assert(path.empty() == (dist[t] < 0 || dist[t] > d));
        if (!path.empty()) {
            assert(path.front() == s && path.back() == t &&
                   int(path.size()) == dist[t] + 1);
            for (int j = 1; j < int(path.size()); j++)
                assert(count(h[path[j - 1]].begin(), h[path[j - 1]].end(),
                             path[j]));
        }
    }
    auto hit = beam_search(s, 4, d, next, goal, score);
    if (hit)
        assert(*hit == t && dist[t] >= 0 && dist[t] <= d);
    if (dist[t] == 0)
        assert(hit);
}
for (int n = 1; n <= 8; n++) {
    int count = 0, expected = 0;
    vector<int> p(n);
    iota(p.begin(), p.end(), 0);
    auto legal = [&](const auto &p) {
        for (int i = 0; i < n; i++)
            for (int j = 0; j < i; j++)
                if (p[i] == p[j] || abs(p[i] - p[j]) == i - j)
                    return false;
        return true;
    };
    do {
        expected += legal(p);
    } while (next_permutation(p.begin(), p.end()));
    enumerate_n_queens(n, [&](const auto &q) {
        assert(legal(q));
        count++;
    });
    assert(count == expected);
}
FiniteAutomaton<2> f(2);
f.accept[1] = true;
f.next[0][0] = 1;
f.next[1][0] = 0;
assert(f.accepts("aaa") && !f.accepts("b") && !f.accepts("") &&
       !f.accepts("a", 12) && !f.accepts("z"));
using Board = array<int, 16>;
Board goal;
for (int i = 0; i < 16; i++)
    goal[i] = (i + 1) % 16;
Board bad = goal;
bad[0] = 0;
assert(!solve_15_puzzle(bad));
bad = goal;
swap(bad[0], bad[1]);
assert(!solve_15_puzzle(bad));
map<Board, int> depths;
vector<Board> q{goal};
depths[goal] = 0;
auto step = [](Board &b, char move) {
    int i = find(b.begin(), b.end(), 0) - b.begin();
    if ((move == 'L' && i % 4 == 0) || (move == 'R' && i % 4 == 3))
        return false;
    int j = i + (move == 'U' ? -4 : move == 'D' ? 4 : move == 'L' ? -1 : 1);
    if (j < 0 || j >= 16)
        return false;
    swap(b[i], b[j]);
    return true;
};
for (int i = 0; i < int(q.size()); i++) {
    auto state = q[i];
    int d = depths.at(state);
    auto moves = solve_15_puzzle(state, d);
    assert(moves && int(moves->size()) == d);
    if (d)
        assert(!solve_15_puzzle(state, d - 1));
    auto b = state;
    for (char m : *moves) {
        assert(string("UDLR").find(m) != string::npos);
        assert(step(b, m));
    }
    assert(b == goal);
    if (d < 12)
        for (char m : string("UDLR")) {
            auto t = state;
            if (step(t, m) && !depths.count(t))
                q.push_back(t), depths[t] = d + 1;
        }
}

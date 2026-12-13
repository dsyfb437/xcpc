// matrix-tree exgcd primitive-root high-residue cantor burnside inclusion-exclusion catalan stirling derangement bell partition vandermonde polya graph-enumeration bernoulli entringer eulerian-number
assert(inv_mod(15, 0) == -1 && inv_mod(17, -5) == -1);
assert(high_residue_generator(2) == 1);
for (int p : {3, 5, 7, 11, 17, 31, 41, 101, 509, 997, 10007, 65537}) {
    int root = primitive_root_prime(p);
    assert(high_residue_generator(p) == root);
    vector<int> seen(p);
    ll x = 1;
    for (int i = 0; i < p - 1; i++) {
        assert(!seen[x]);
        seen[x] = 1;
        x = x * root % p;
    }
    assert(x == 1);
}
vector<int> mods{1, 2, 4, 7, 13, 17, 81, 998244353, INT_MAX};
vector<int> graphs(7);
for (int n = 1; n <= 6; n++) {
    vector<pii> possible;
    for (int a = 0; a < n; a++)
        for (int b = 0; b < a; b++)
            possible.emplace_back(a, b);
    for (int s = 0; s < (1 << possible.size()); s++) {
        int reachable = 1;
        for (int rep = 1; rep < n; rep++)
            for (int j = 0; j < int(possible.size()); j++)
                if (s >> j & 1) {
                    auto [u, v] = possible[j];
                    int mask = (1 << u) | (1 << v);
                    if (reachable & mask)
                        reachable |= mask;
                }
        graphs[n] += reachable == (1 << n) - 1;
    }
}
assert(count_spanning_trees(1, {{0, 0}}, 2) == 1);
assert(count_spanning_trees(2, {{1, 1}, {0, 1}, {1, 0}}, 2) == 0);
assert(count_spanning_trees(2, {{1, 1}, {0, 1}, {1, 0}}, INT_MAX) == 2);
for (int mod : mods) {
    auto got = connected_graph_counts(6, mod);
    for (int n = 0; n <= 6; n++)
        assert(graphs[n] % mod == got[n]);
    auto part = partition_table(100, mod);
    vector<int> dp(101);
    dp[0] = 1 % mod;
    for (int i = 1; i <= 100; i++)
        for (int j = i; j <= 100; j++)
            dp[j] = (dp[j] + ll(dp[j - i])) % mod;
    assert(part == dp);
}
for (int n = 0; n <= 8; n++) {
    vector<int> p(n);
    iota(p.begin(), p.end(), 1);
    vector<int> cycles(n + 1), desc(max(n, 1)), zigzag(n), parts(n + 1);
    int der = 0;
    ll rank = 0;
    do {
        vector<int> vis(n);
        int c = 0, d = 0, ok = 1, zig = 1;
        for (int j = 0; j < n; j++) {
            if (!vis[j]) {
                c++;
                for (int k = j; !vis[k]; k = p[k] - 1)
                    vis[k] = 1;
            }
            if (j) {
                d += p[j - 1] > p[j];
                if ((p[j - 1] > p[j]) != bool(j & 1))
                    zig = 0;
            }
            ok &= p[j] != j + 1;
        }
        ++cycles[c];
        ++desc[d];
        der += ok;
        if (zig && n)
            ++zigzag[p[0] - 1];
        assert(cantor_rank(p) == rank && cantor_unrank(n, rank) == p);
        rank++;
    } while (next_permutation(p.begin(), p.end()));
    auto split = [&](auto &&self, int pos, int cnt) -> void {
        if (pos == n) {
            ++parts[cnt];
            return;
        }
        for (int i = 0; i <= cnt; i++)
            self(self, pos + 1, cnt + (i == cnt));
    };
    split(split, 0, 0);
    for (int mod : mods) {
        auto congruent = [&](const auto &got, const auto &v) {
            assert(got.size() == v.size());
            for (int i = 0; i < int(got.size()); i++)
                assert(got[i] == v[i] % mod);
        };
        congruent(stirling_table(n, mod, true)[n], cycles);
        congruent(stirling_table(n, mod, false)[n], parts);
        congruent(eulerian_table(n, mod)[n], desc);
        if (n)
            congruent(entringer_table(n - 1, mod)[n - 1], zigzag);
        assert(derangement_table(n, mod)[n] == der % mod);
        assert(bell_table(n, mod)[n] ==
               accumulate(parts.begin(), parts.end(), 0) % mod);
    }
}
auto fac = factorial_table(20);
for (ll rank : vector<ll>{0, 1, 123456789012345LL, fac[20] - 1})
    assert(cantor_rank(cantor_unrank(20, rank)) == rank);
for (int p : {47, 998244353, INT_MAX}) {
    ll C[37][37]{};
    for (int i = 0; i <= 36; i++)
        for (int j = 0; j <= i; j++)
            C[i][j] =
                (j == 0 || j == i) ? 1 : (C[i - 1][j - 1] + C[i - 1][j]) % p;
    auto cat = catalan_table(18, p), bern = bernoulli_table(20, p);
    for (int i = 0; i <= 18; i++) {
        assert(cat[i] == (C[i * 2][i] - (i ? C[i * 2][i - 1] : 0) + p) % p);
        for (int j = 0; j <= 2 * i + 1; j++)
            assert(vandermonde(i, i, j, p) == (j > 2 * i ? 0 : C[2 * i][j]));
    }
    for (int i = 1; i <= 20; i++) {
        ll v = 0;
        for (int j = 0; j <= i; j++)
            v = (v + C[i + 1][j] * bern[j]) % p;
        assert(v == 0);
    }
}
for (int n = 1; n <= 8; n++)
    for (int colors = 0; colors <= 4; colors++) {
        int p = 1;
        for (int j = 0; j < n; j++)
            p *= colors;
        vector<ull> fixed(n);
        int orbits = 0;
        for (int j = 0; j < p; j++) {
            int x = j;
            bool least = true;
            for (int k = 0; k < n; k++) {
                fixed[k] += x == j;
                least &= x >= j;
                x = x / colors + (x % colors) * (p / colors);
            }
            orbits += least;
        }
        assert(burnside_orbits(fixed) == ull(orbits));
        for (int mod : mods)
            assert(rotation_necklaces(n, colors, mod) == orbits % mod);
    }
for (int rep = 0; rep < 1300; rep++) {
    int n = pick(0, 230);
    vector<ll> divs;
    for (int k = pick(0, 8); k > 0; k--)
        divs.push_back((rng() % 9) ? pick(1, 100) : LLONG_MAX - 1);
    int cnt = 0;
    for (int x = 1; x <= n; x++)
        cnt +=
            any_of(divs.begin(), divs.end(), [&](ll d) { return x % d == 0; });
    assert(count_divisible(n, divs) == cnt);
}

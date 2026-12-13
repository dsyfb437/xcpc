// kmp z-function manacher bm suffix-array suffix-bst suffix-tree lyndon main-lorentz sa-optimal-inplace hash min-representation seq-automaton
auto check = [&](string s) {
    int n = s.size();
    vector<int> order(n);
    iota(order.begin(), order.end(), 0);
    sort(order.begin(), order.end(), [&](int i, int j) {
        return string_view(s).substr(i) < string_view(s).substr(j);
    });
    assert(order == suffix_array(s));
    SuffixTreap tr(rng());
    for (int j = n - 1; j >= 0; j--)
        assert(tr.prepend(s[j]) == n - j);
    assert(tr.rank(0) == -1);
    vector<int> alphabet;
    for (unsigned char c : s)
        alphabet.push_back(c);
    sort(alphabet.begin(), alphabet.end());
    alphabet.erase(unique(alphabet.begin(), alphabet.end()), alphabet.end());
    vector<int> text;
    for (unsigned char c : s)
        text.push_back(lower_bound(alphabet.begin(), alphabet.end(), c) -
                       alphabet.begin() + 1);
    text.push_back(0);
    auto packed = suffix_array_inplace(text);
    assert(int(packed.size()) == n + 1 && int(packed[0]) == n);
    auto d = lcp_array(s, order);
    auto z = z_function(s);
    auto pi = prefix_function(s);
    auto [odd, even] = manacher(s);
    int best = 0;
    string doubled = s + s;
    auto common = [&](int i, int j) {
        int k = 0;
        while (i + k < n && j + k < n && s[i + k] == s[j + k])
            ++k;
        return k;
    };
    for (int i = 0; i < n; i++) {
        if (doubled.compare(i, n, doubled, best, n) < 0)
            best = i;
        assert(int(packed[i + 1]) == order[i] &&
               tr.suffix_at(i) == n - order[i] && tr.rank(n - order[i]) == i);
        assert(d[i] == (i ? common(order[i], order[i - 1]) : 0) &&
               z[i] == common(0, i));
        int len = i;
        while (len > 0 && s.compare(0, len, s, i - len + 1, len) != 0)
            --len;
        assert(pi[i] == len);
        int u = 0, v = 0;
        while (i - u >= 0 && i + u < n && s[i - u] == s[i + u])
            u++;
        while (i - v - 1 >= 0 && i + v < n && s[i - v - 1] == s[i + v])
            v++;
        assert(odd[i] == u && even[i] == v);
    }
    assert(minimum_rotation(s) == best);
    int last = 0;
    string previous;
    for (auto [l, r] : lyndon_factorization(s)) {
        assert(last == l && l < r && r <= n);
        auto word = s.substr(l, r - l);
        if (last)
            assert(previous >= word);
        for (int len = 1; len < r - l; len++)
            assert(word < word.substr(len) + word.substr(0, len));
        previous = word;
        last = r;
    }
    assert(last == n);
    vector<pii> got, want;
    for (auto [lo, hi, p] : tandem_repetitions(s)) {
        assert(lo >= 0 && lo <= hi && p > 0 && hi + 2 * p <= n);
        for (int i = lo; i <= hi; i++)
            got.push_back({i, p});
    }
    sort(got.begin(), got.end());
    for (int i = 0; i < n; i++)
        for (int p = 1; i + 2 * p <= n; p++)
            if (s.compare(i, p, s, i + p, p) == 0)
                want.push_back({i, p});
    assert(got == want);
    SuffixTree st(s);
    SubsequenceAutomaton seq(s);
    Hash hash(s);
    for (int it = 0; it < 13; it++) {
        int u = pick(0, n), v = pick(u, n);
        string p = s.substr(u, v - u);
        if (it == 0)
            p = "";
        if (it == 1)
            p = s;
        if (it == 2)
            p = s + char(0);
        if (it > 8)
            p += char(pick(0, 255));
        vector<int> ref;
        for (int j = 0; j + int(p.size()) <= n; j++)
            if (s.compare(j, p.size(), p) == 0)
                ref.push_back(j);
        assert(boyer_moore(s, p) == ref);
        if (!p.empty())
            assert(kmp_match(s, p) == ref);
        else
            assert(kmp_match(s, p).empty());
        assert(st.contains(p) == !ref.empty());
        auto found = st.occurrences(p);
        sort(found.begin(), found.end());
        assert(found == ref);
        int start = pick(0, n), pos = start;
        for (char c : p) {
            while (pos < n && s[pos] != c)
                pos++;
            if (pos == n) {
                pos = -1;
                break;
            }
            pos++;
        }
        assert(seq.match(p, start) == pos);
        if (it >= 3 && it <= 8)
            for (int j : ref)
                assert(hash.sub(u, v) == hash.sub(j, j + (v - u)));
    }
};
for (int n = 0; n <= 11; n++)
    for (int mask = 0; mask < (1 << n); mask++) {
        string s;
        for (int i = 0; i < n; i++)
            s += mask >> i & 1 ? char(255) : char(0);
        check(s);
    }
for (int it = 0; it < 1250; it++) {
    int n = pick(0, 75);
    string s;
    for (int i = 0; i < n; i++)
        s += char(pick(0, it % 3 ? 255 : 3));
    check(s);
}
string all;
for (int i = 0; i < 256; i++)
    all += char(i);
check(all + all);
check(string(257, char(128)));

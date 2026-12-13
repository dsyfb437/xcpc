// kmp z-function manacher ac-automaton suffix-array suffix-automaton palindromic-tree suffix-bst suffix-tree lyndon sa-optimal-inplace min-representation
const int n = 400000;
string s(n, 'a');
{
    auto matches = kmp_match(s, string(n / 2, 'a'));
    assert(int(matches.size()) == n / 2 + 1);
    auto z = z_function(s);
    for (int i = 0; i < n; i++)
        assert(z[i] == n - i);
    auto [d1, d2] = manacher(s);
    for (int i = 0; i < n; i++) {
        assert(d1[i] == min(i + 1, n - i));
        assert(d2[i] == min(i, n - i));
    }
    assert(minimum_rotation(s) == 0);
    assert(int(lyndon_factorization(s).size()) == n);
}
{
    SuffixAutomaton sam;
    for (char c : s)
        sam.append(c);
    sam.prepare_occurrences();
    assert(sam.distinct() == n && sam.occurrences("a") == n &&
           sam.occurrences(s) == 1);
}
{
    PalindromicTree pal;
    for (char c : s)
        pal.append(c);
    auto cnt = pal.occurrences();
    assert(int(cnt.size()) == n + 2);
    for (int i = 1; i <= n; i++)
        assert(cnt[i + 1] == n + 1 - i);
}
{
    AhoCorasick ac;
    ac.add(s);
    ac.add("a");
    ac.add("");
    ac.add("a");
    ac.build();
    assert(ac.count(s) == vector<ll>({1, n, n + 1, n}));
}
{
    auto sa = suffix_array(s);
    auto d = lcp_array(s, sa);
    for (int i = 0; i < n; i++)
        assert(sa[i] == n - 1 - i && d[i] == i);
    vector<int> x(n + 1, 1);
    x[n] = 0;
    auto inplace = suffix_array_inplace(x);
    for (int i = 0; i <= n; i++)
        assert(int(inplace[i]) == n - i);
}
{
    SuffixTree tree(s);
    auto r = tree.occurrences("aa");
    assert(int(r.size()) == n - 1);
    assert(!tree.contains("ab") && tree.contains(s));
}
{
    SuffixTreap tr(17);
    for (int i = 0; i < n / 2; i++)
        tr.prepend('z');
    for (int i = 0; i < n / 2; i += 27)
        assert(tr.suffix_at(i) == i + 1);
}

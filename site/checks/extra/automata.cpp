// ac-automaton suffix-automaton palindromic-tree general-sam trie
for (int it = 0; it < 2100; it++) {
    int alphabet = it % 6 == 1 ? 26 : pick(1, 5);
    auto word = [&](int hi) {
        string s;
        int n = pick(0, hi);
        while (n--)
            s += char('a' + pick(0, alphabet - 1));
        return s;
    };
    vector<string> dict;
    for (int n = pick(0, 14); n > 0; n--) {
        if (!dict.empty() && pick(0, 5) == 0)
            dict.push_back(dict[0]);
        else
            dict.push_back(word(12));
    }
    StringTrie trie;
    map<string, int> ref;
    AhoCorasick ac;
    int id = 0;
    set<string> substrings;
    for (auto s : dict) {
        assert(ac.add(s) == id++);
        trie.insert(s);
        ref[s]++;
        for (int i = 0; i < (int)s.size(); i++)
            for (int j = i + 1; j <= (int)s.size(); j++)
                substrings.insert(s.substr(i, j - i));
    }
    ac.build();
    GeneralSAM gen(dict);
    assert(gen.distinct() == (ll)substrings.size());
    assert(gen.contains(""));
    // Extending from the root again can reuse or split a previous transition.
    GeneralSAM online({});
    for (const auto &word : dict) {
        int u = 0;
        for (char c : word)
            u = online.extend(u, c - 'a');
    }
    assert(online.distinct() == gen.distinct());
    for (auto &v : substrings)
        assert(gen.contains(v) && online.contains(v));
    for (int tick = 0; tick < 35; tick++) {
        string s = tick % 2 == 1 && !dict.empty()
                       ? dict[pick(0, int(dict.size()) - 1)]
                       : word(5);
        if (tick % 3 == 0) {
            trie.insert(s);
            ref[s]++;
        } else {
            bool ok = ref[s] > 0;
            assert(trie.erase(s) == ok);
            ref[s] -= ok;
        }
        assert(trie.count(s) == ref[s]);
        int cnt = 0;
        for (auto &z : ref)
            if (z.first.compare(0, s.size(), s) == 0)
                cnt += z.second;
        assert(trie.prefix_count(s) == cnt);
        assert(gen.contains(s) == (s.empty() || substrings.count(s)));
    }
    SuffixAutomaton sam;
    PalindromicTree pt;
    string s;
    for (int rep = 0; rep < 4; rep++) {
        string add = rep == 0 ? "" : word(13);
        for (char c : add) {
            s += c;
            sam.append(c);
            pt.append(c);
        }
        int n = int(s.size());
        map<string, int> freq, pal;
        for (int i = 0; i < n; i++)
            for (int j = i + 1; j <= n; j++) {
                auto z = s.substr(i, j - i);
                freq[z]++;
                if (equal(z.begin(), z.end(), z.rbegin()))
                    pal[z]++;
            }
        auto matches = ac.count(s);
        sam.prepare_occurrences();
        sam.prepare_occurrences();
        assert(sam.distinct() == (ll)freq.size());
        for (auto &[p, t] : freq)
            assert(sam.occurrences(p) == t);
        for (int i = 0; i < (int)dict.size(); i++) {
            int cnt = dict[i].empty() ? n + 1 : freq[dict[i]];
            assert(matches[i] == cnt && sam.occurrences(dict[i]) == cnt);
        }
        assert(sam.occurrences("") == n + 1);
        auto pc = pt.occurrences();
        assert(pt.nodes.size() == pal.size() + 2);
        for (int i = 2; i < (int)pc.size(); i++) {
            auto node = pt.nodes[i];
            auto name = s.substr(node.end - node.length + 1, node.length);
            assert(pal.count(name) && pc[i] == pal[name]);
            assert(s.find(name) == size_t(node.end - node.length + 1));
            pal.erase(name);
        }
        assert(pal.empty());
    }
}

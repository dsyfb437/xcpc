// kmp z-function manacher ac-automaton suffix-array suffix-automaton hash min-representation trie
auto word=[&](int n){
    string s;
    for(int i=0;i<n;i++)s+=char('a'+pick(0,2));
    return s;
};
for(int it=0;it<1600;it++){
    string s=word(pick(1,36));
    int n=s.size();
    Hash hash(s);
    SuffixAutomaton sam;
    for(char c:s)sam.append(c);
    sam.prepare_occurrences();
    auto sa=suffix_array(s),lcp=lcp_array(s,sa);
    auto z=z_function(s);
    auto [odd,even]=manacher(s);
    string best=s;
    set<string> all;
    for(int i=0;i<n;i++){
        best=min(best,s.substr(i)+s.substr(0,i));
        for(int j=i;j<n;j++) all.insert(s.substr(i,j-i+1));
        int k=0;
        while(i+k<n && s[i+k]==s[k]) k++;
        assert(z[i]==k);
        k=0;
        while(i>=k && i+k<n && s[i-k]==s[i+k])k++;
        assert(odd[i]==k);
        k=0;
        while(i>k && i+k<n && s[i-k-1]==s[i+k])k++;
        assert(even[i]==k);
        if(i){
            assert(s.substr(sa[i-1])<s.substr(sa[i]));
            k=0;
            while(sa[i]+k<n && sa[i-1]+k<n && s[sa[i]+k]==s[sa[i-1]+k])++k;
            assert(lcp[i]==k);
        }
    }
    int pos=minimum_rotation(s);
    assert(s.substr(pos)+s.substr(0,pos)==best);
    assert(sam.distinct()==(ll)all.size());
    vector<string> patterns;
    StringTrie trie;
    AhoCorasick ac;
    for(int i=0;i<12;i++){
        string p=word(pick(0,6));
        ac.add(p);
        patterns.push_back(p);
        trie.insert(p);
    }
    ac.build();
    auto cnt=ac.count(s);
    for(int i=0;i<12;i++){
        string p=patterns[i];
        vector<int> hits;
        for(int j=0;j+(int)p.size()<=n;j++)if(s.substr(j,p.size())==p) hits.push_back(j);
        assert(cnt[i]==(ll)hits.size());
        if(!p.empty()){
            assert(hits==kmp_match(s,p));
            assert(sam.occurrences(p)==(ll)hits.size());
            for(int j:hits)assert(hash.sub(j,j+p.size())==hash.sub(hits[0],hits[0]+p.size()));
        }
        assert(trie.count(p)==count(patterns.begin(),patterns.end(),p));
        assert(trie.prefix_count(p)==count_if(patterns.begin(),patterns.end(),[&](auto &w){return w.find(p)==0;}));
    }
    for(auto &p:patterns) assert(trie.erase(p));
    assert(trie.prefix_count("")==0);
}

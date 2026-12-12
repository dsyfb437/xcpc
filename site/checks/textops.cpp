// bm suffix-bst general-sam suffix-tree main-lorentz seq-automaton rope gp-hash-table pragma
for(int rep=0;rep<350;rep++){
    int n=pick(1,27);string s;
    for(int i=0;i<n;i++)s+=char('a'+pick(0,2));
    SuffixTree tree(s);SuffixTreap st(137);vector<pair<string,int>> sa;
    for(int i=n-1;i>=0;i--)sa.emplace_back(s.substr(i),st.prepend(s[i]));
    sort(sa.begin(),sa.end());
    for(int i=0;i<n;i++)assert(st.suffix_at(i)==sa[i].second&&st.rank(sa[i].second)==i);
    vector<pii> got,want;
    for(auto [l,r,p]:tandem_repetitions(s))for(int i=l;i<=r;i++)got.emplace_back(i,p);
    for(int i=0;i<n;i++)for(int p=1;i+2*p<=n;p++)if(!s.compare(i,p,s,i+p,p))want.emplace_back(i,p);
    sort(got.begin(),got.end());assert(got==want);
    vector<string> words={s,s.substr(0,n/2)+"ba","abcb"};
    GeneralSAM sam(words);set<string> subs;
    for(auto& w:words)for(int i=0;i<(int)w.size();i++)for(int j=i;j<(int)w.size();j++)subs.insert(w.substr(i,j-i+1));
    assert(sam.distinct()==(ll)subs.size());
    SubsequenceAutomaton seq(s);
    for(int i=0;i<25;i++){
        string t;int m=pick(1,5);while(m--)t+=char('a'+pick(0,2));
        vector<int> pos;
        for(int j=0;j+t.size()<=s.size();j++)if(!s.compare(j,t.size(),t))pos.push_back(j);
        auto occ=tree.occurrences(t);sort(occ.begin(),occ.end());
        assert(occ==pos&&boyer_moore(s,t)==pos&&sam.contains(t)==bool(subs.count(t)));
        int start=0;for(char ch:t){auto p=s.find(ch,start);if(p==string::npos){start=-1;break;}start=p+1;}
        assert(seq.match(t)==start);
    }
}
__gnu_cxx::rope<char> buf("abcdef");rope_move(buf,1,3,4);assert(string(buf.c_str())=="adefbc");
GpHashMap<int,int> freq;for(int i=0;i<1000;i++)freq[i%10]++;
assert(freq.size()==10&&freq[2]==100);
assert(optimized_sum(50)==1275);

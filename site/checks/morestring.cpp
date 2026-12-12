// palindromic-tree lyndon
for(int it=0;it<1500;it++){
    string s(pick(0,35),'a');
    PalindromicTree t;
    for(char &c:s){c+=pick(0,3);t.append(c);}
    map<string,int> count;
    for(int i=0;i<(int)s.size();i++)for(int j=i;j<(int)s.size();j++){
        string p=s.substr(i,j-i+1);
        if(p==string(p.rbegin(),p.rend()))count[p]++;
    }
    auto occ=t.occurrences();
    assert(count.size()+2==t.nodes.size());
    for(int i=2;i<(int)t.nodes.size();i++){
        auto v=t.nodes[i];
        string p=s.substr(v.end+1-v.length,v.length);
        assert(count.at(p)==occ[i]);
    }
    string last,whole;
    for(auto [l,r]:lyndon_factorization(s)){
        string block=s.substr(l,r-l);
        for(int j=1;j<(int)block.size();j++)assert(block<block.substr(j));
        assert(last.empty() || last>=block);
        last=block;
        whole+=block;
    }
    assert(whole==s);
}

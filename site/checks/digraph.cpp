// scc hopcroft-karp li-chao
vector<vector<int>> g={{},{2},{1,3},{4},{3}};
TarjanSCC t(g);assert(t.cnt==2&&t.comp[1]==t.comp[2]&&t.comp[1]!=t.comp[3]&&t.comp[3]==t.comp[4]);
HopcroftKarp hk(3,3);hk.add_edge(1,1);hk.add_edge(1,2);hk.add_edge(2,1);hk.add_edge(3,3);
assert(hk.max_matching()==3&&hk.match_l[2]==1&&hk.match_l[1]==2);
vector<ll> xs(41);iota(xs.begin(),xs.end(),-20);
LiChao tree(xs);vector<pii> lines;
for(int j=0;j<125;j++){
    int k=pick(-100,100),b=pick(-100,100);lines.emplace_back(k,b);tree.add({k,b});
    for(int i=0;i<41;i++){
        ll best=LLONG_MAX;for(auto [s,t]:lines)best=min(best,s*xs[i]+t);
        assert(tree.query(i)==best);
    }
}

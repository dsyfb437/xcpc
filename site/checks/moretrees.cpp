// hld auxiliary-tree centroid-decomposition
for(int it=0;it<1000;it++){
    int n=pick(1,60);
    vector<vector<int>> g(n+1);
    for(int i=2;i<=n;i++){
        int p=pick(1,i-1);
        g[p].push_back(i);
        g[i].push_back(p);
    }
    HLD h(g);
    auto lca=[&](int u,int v){return h.lca(u,v);};
    vector<int> keys(pick(1,25));
    for(int &u:keys)u=pick(1,n);
    auto [root,edges]=virtual_tree(keys,h.pos,lca);
    set<int> nodes;
    for(int u:keys)for(int v:keys)nodes.insert(lca(u,v));
    assert(nodes.count(root) && edges.size()+1==nodes.size());
    map<int,int> par;
    for(auto [u,v]:edges)par[v]=u;
    for(int u:nodes)if(u!=root){
        int p=h.par[u];
        while(p && !nodes.count(p))p=h.par[p];
        assert(p && p==par[u]);
    }
    CentroidDecomposition cd(g);
    set<int> seen;
    cd.build(1,[&](int u){
        assert(seen.insert(u).second && !cd.dead[u]);
        int total=1,big=0;
        for(int v:g[u])if(!cd.dead[v]){
            vector<pair<int,int>> q{{v,u}};
            for(int j=0;j<(int)q.size();j++){
                auto [cur,last]=q[j];
                for(int x:g[cur])if(!cd.dead[x] && x!=last)q.emplace_back(x,cur);
            }
            total+=q.size();
            big=max(big,(int)q.size());
        }
        assert(2*big<=total);
    });
    assert((int)seen.size()==n);
}

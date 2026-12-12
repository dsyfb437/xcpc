// dijkstra spfa floyd topological-sort bridges prim kruskal dsu
for(int it=0;it<2000;it++){
    int n=pick(1,10), m=pick(0,22);
    vector<vector<pair<int,ll>>> g(n+1);
    vector<vector<int>> dg(n+1);
    vector<vector<pair<int,int>>> ug(n+1);
    vector<vector<ll>> dist(n,vector<ll>(n,FLOYD_INF)),w(n,vector<ll>(n,PRIM_INF));
    vector<Edge> es;
    vector<int> deg(n+1);
    for(int i=0;i<n;i++)dist[i][i]=0;
    for(int i=0;i<m;i++){
        int u=pick(1,n),v=pick(1,n);
        ll cost=pick(0,30);
        g[u].emplace_back(v,cost);
        dg[u].push_back(v);
        deg[v]++;
        ug[u].emplace_back(v,i);
        ug[v].emplace_back(u,i);
        dist[u-1][v-1]=min(dist[u-1][v-1],cost);
        cost-=15;
        es.push_back({u,v,i,cost});
        w[u-1][v-1]=w[v-1][u-1]=min(w[u-1][v-1],cost);
    }
    floyd(dist);
    for(int s=1;s<=n;s++){
        auto a=dijkstra(g,s),b=spfa(g,s);
        vector<ll> d(n+1,FLOYD_INF);
        d[s]=0;
        for(int step=1;step<n;step++)for(int u=1;u<=n;u++)for(auto [v,c]:g[u])d[v]=min(d[v],d[u]+c);
        for(int v=1;v<=n;v++){
            assert(d[v]==dist[s-1][v-1]);
            assert(a[v]==min(d[v],INF) && b[v]==d[v]);
        }
    }
    auto order=topo_sort(dg);
    vector<int> q;
    for(int i=1;i<=n;i++)if(!deg[i])q.push_back(i);
    for(int i=0;i<(int)q.size();i++)for(int v:dg[q[i]])if(!(--deg[v]))q.push_back(v);
    if((int)q.size()<n) assert(order.empty());
    else{
        assert((int)order.size()==n);
        vector<int> pos(n+1);
        for(int i=0;i<n;i++)pos[order[i]]=i;
        for(auto e:es)assert(pos[e.u]<pos[e.v]);
    }
    auto parts=[&](int skipV,int skipE){
        DSU d(n);
        for(auto e:es)if(e.u!=skipV && e.v!=skipV && e.id!=skipE)d.unite(e.u,e.v);
        return d.cnt-(skipV>0);
    };
    int orig=parts(0,-1);
    Bridges b(ug,m);
    for(int i=0;i<m;i++)assert(bool(b.bridge[i])==(parts(0,i)>orig));
    for(int i=1;i<=n;i++)assert(bool(b.cut[i])==(parts(i,-1)>orig));
    auto best=prim(w);
    auto [cost,ids]=kruskal(n,es);
    assert(best.has_value()==(orig==1));
    if(best) assert(*best==cost && (int)ids.size()==n-1);
    else assert(cost==-1 && ids.empty());
}
vector<vector<pair<int,ll>>> bad(4);
bad[1]={{2,-4}};
bad[2]={{1,3}};
assert(spfa(bad,1).empty() && !spfa(bad,3).empty());

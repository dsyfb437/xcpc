// dinic mcmf
for(int it=0;it<1200;it++){
    int n=pick(2,8),m=pick(0,16);
    vector<tuple<int,int,int>> edges;
    Dinic f(n);
    for(int i=0;i<m;i++){
        int u=pick(1,n),v=pick(1,n),cap=pick(0,10);
        f.add_edge(u,v,cap);
        edges.emplace_back(u,v,cap);
    }
    ll ans=LLONG_MAX;
    for(int mask=1;mask<(1<<(n-1));mask+=2){
        int cut=0;
        for(auto [u,v,c]:edges)if((mask>>(u-1)&1) && !(mask>>(v-1)&1))cut+=c;
        ans=min(ans,(ll)cut);
    }
    assert(f.max_flow(1,n)==ans && f.max_flow(1,n)==0);
    MCMF mc(n);
    edges.clear();
    m=pick(1,10);
    for(int i=0;i<m;i++){
        int u=pick(1,n-1),v=pick(u+1,n),cost=pick(-7,9);
        mc.add_edge(u,v,1,cost);
        edges.emplace_back(u,v,cost);
    }
    pair<ll,ll> want={0,0};
    for(int mask=0;mask<(1<<m);mask++){
        int cost=0;
        vector<int> net(n+1);
        for(int i=0;i<m;i++)if(mask>>i&1){
            auto [u,v,c]=edges[i];
            cost+=c;
            net[u]--;
            net[v]++;
        }
        if(all_of(net.begin()+2,net.begin()+n,[](int v){return v==0;}))
            want=min(want,make_pair((ll)net[1],(ll)cost));
    }
    want.first=-want.first;
    assert(mc.flow(1,n)==want);
}

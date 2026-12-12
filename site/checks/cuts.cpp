// lower-upper-bound max-weight-closure min-cut-tree min-cut
for(int it=0;it<1500;it++) {
    int n=pick(2,7),m=pick(0,8);
    vector<tuple<int,int,ll,ll>> bounds;
    vector<tuple<int,int,ll>> e;
    vector<pair<int,int>> req;
    vector<ll> w(n);
    for(ll &x:w)x=pick(-8,8);
    for(int i=0;i<m;i++){
        int u=pick(0,n-1),v=pick(0,n-1),l=pick(0,2),h=l+pick(0,2);
        bounds.emplace_back(u,v,l,h);
        e.emplace_back(u,v,h);
        req.emplace_back(u,v);
    }
    vector<ll> d(n);
    ll lo=LLONG_MAX,hi=-1;
    auto brute=[&](auto &&self,int i)->void{
        if(i==m){
            for(int j=1;j<n-1;j++) if(d[j])return;
            if(d[0]>=0)lo=min(lo,d[0]),hi=max(hi,d[0]);
            return;
        }
        auto [u,v,l,h]=bounds[i];
        for(ll f=l;f<=h;f++) {
            d[u]+=f;d[v]-=f;self(self,i+1);d[u]-=f;d[v]+=f;
        }
    };
    brute(brute,0);
    for(int k=0;k<=2;k++){
        auto ans=k==0?bounded_flow(n,bounds):bounded_flow(n,bounds,0,n-1,k==2);
        assert(bool(ans)==(k==0?lo==0:hi>=0));
        if(!ans)continue;
        assert(ans->first==(k==2?hi:lo) && int(ans->second.size())==m);
        vector<ll> val(n);
        for(int i=0;i<m;i++){
            auto [u,v,l,h]=bounds[i];
            auto f=ans->second[i]; assert(f>=l && f<=h);
            val[u]+=f;val[v]-=f;
        }
        val[0]-=ans->first;val[n-1]+=ans->first;
        assert(val==vector<ll>(n));
    }
    auto [value,side,cut]=minimum_st_cut(n,e,0,n-1);
    ll mincut=LLONG_MAX,best=0;
    vector<vector<ll>> want(n,vector<ll>(n,LLONG_MAX));
    for(int mask=0;mask<(1<<n);mask++){
        auto has=[&](int i){return mask>>i&1;};
        ll cost=0,both=0,score=0;
        bool valid=true;
        for(int i=0;i<n;i++)if(has(i))score+=w[i];
        for(auto [u,v,c]:e){
            if(has(u)&&!has(v))cost+=c,valid=false;
            if(has(u)!=has(v))both+=c;
        }
        if(valid)best=max(best,score);
        if(has(0)&&!has(n-1))mincut=min(mincut,cost);
        for(int i=0;i<n;i++)for(int j=0;j<n;j++)if(has(i)!=has(j))
            want[i][j]=min(want[i][j],both);
    }
    assert(mincut==value && side[0] && !side[n-1]);
    vector<int> ids;
    ll total=0;
    for(int i=0;i<m;i++){
        auto [u,v,c]=e[i];if(side[u]&&!side[v])ids.push_back(i),total+=c;
    }
    assert(ids==cut&&total==mincut);
    auto [score,chosen]=maximum_weight_closure(w,req);
    vector<int> in(n);total=0;
    for(int i:chosen){assert(!in[i]);in[i]=1;total+=w[i];}
    assert(score==best&&total==best);
    for(auto [u,v]:req)assert(in[u]<=in[v]);
    auto tree=gomory_hu(n,e);
    assert(int(tree.size())==n-1);
    vector<vector<ll>> got(n,vector<ll>(n,-1));
    for(int i=0;i<n;i++)got[i][i]=LLONG_MAX;
    for(auto [u,v,c]:tree)got[u][v]=got[v][u]=c;
    for(int k=0;k<n;k++)for(int i=0;i<n;i++)for(int j=0;j<n;j++)
        got[i][j]=max(got[i][j],min(got[i][k],got[k][j]));
    assert(got==want);
}

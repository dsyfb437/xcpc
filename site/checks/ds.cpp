// dsu weighted-dsu rollback-dsu fenwick fenwick2d sparse-table monotonic segment-tree affine
for(int it=0;it<600;++it){
    int n=pick(1,35);
    vector<ll> a(n+1),init(n),weights(n+1);
    for(int i=1;i<=n;i++){
        init[i-1]=a[i]=pick(0,30);
        weights[i]=pick(-100,100);
    }
    vector<int> comp(n+1);
    iota(comp.begin(),comp.end(),0);
    DSU d(n);
    WeightedDSU w(n);
    RollbackDSU rb(n);
    auto cur=a;
    vector<vector<ll>> grid(n+1,vector<ll>(n+1));
    Fenwick fw(n);
    Fenwick2D f2(n,n);
    SparseTable<ll> st(init);
    SegTree seg(n);
    seg.build(a);
    int mod=it%2 ? 2147483647 : 1000;
    AffineSeg aff(a,mod);
    for(int i=1;i<=n;i++)fw.add(i,a[i]);
    auto L=previous_less(init),R=next_greater(init);
    int k=pick(1,n);
    auto mn=window_min(init,k);
    for(int i=0;i<n;i++){
        int l=i-1,r=i+1;
        while(l>=0 && init[l]>=init[i])--l;
        while(r<n && init[r]<=init[i])++r;
        assert(L[i]==l && R[i]==(r==n?-1:r));
        if(i+k<=n)assert(mn[i]==*min_element(init.begin()+i,init.begin()+i+k));
    }
    for(int j=0;j<130;j++){
        int u=pick(1,n),v=pick(1,n),x=pick(0,12);
        bool same=comp[u]==comp[v];
        assert(d.same(u,v)==same && rb.same(u,v)==same);
        assert(d.size(u)==count(comp.begin()+1,comp.end(),comp[u]));
        assert(rb.size(u)==d.size(u));
        ll delta=weights[v]-weights[u];
        if (same) {
            assert(w.diff(u,v)==delta);
            assert(!w.unite(u,v,delta+1));
        } else assert(!w.diff(u,v));
        if(j%3==0){
            int snap=rb.snapshot();
            rb.unite(u,v);
            assert(rb.same(u,v));
            rb.rollback(snap);
            assert(rb.same(u,v)==same);
            assert(d.unite(u,v)==!same && rb.unite(u,v)==!same);
            assert(w.unite(u,v,delta));
            int old=comp[v];
            for(auto &z:comp) if(z==old) z=comp[u];
            assert(d.cnt==rb.cnt);
        }
        f2.add(u,v,x);
        grid[u][v]+=x;
        ll sum=0;
        for(int i=1;i<=u;i++)for(int h=1;h<=v;h++)sum+=grid[i][h];
        assert(f2.sum(u,v)==sum);
        int l=min(u,v),r=max(u,v);
        assert(st.query(l-1,r)==*min_element(init.begin()+l-1,init.begin()+r));
        if(j%2){
            seg.add_range(l,r,x);
            ll mul=pick(-4,4),b=pick(-100,100);
            aff.apply(l,r,mul,b);
            for(int i=l;i<=r;i++){
                a[i]+=x;
                fw.add(i,x);
                cur[i]=((cur[i]*mul+b)%mod+mod)%mod;
            }
        }else{
            ll want=accumulate(a.begin()+l,a.begin()+r+1,0LL);
            assert(seg.query(l,r)==want && fw.range(l,r)==want);
            assert(aff.sum(l,r)==accumulate(cur.begin()+l,cur.begin()+r+1,0LL)%mod);
            if(fw.sum(n)){
                int t=pick(1,fw.sum(n)),pos=1;
                ll got=0;
                while(got+a[pos]<t) got+=a[pos++];
                assert(fw.kth(t)==pos);
            }
        }
    }
    rb.rollback(0);
    assert(rb.cnt==n);
    for(int i=1;i<=n;i++)assert(rb.size(i)==1);
}

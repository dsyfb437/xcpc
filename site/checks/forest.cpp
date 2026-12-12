// divide-conquer greedy construction dsu-on-tree tree-hash long-chain-decomposition tree-center tree-decomposition dynamic-tree-divide tree-ahu tree-random-walk
for(int n=1;n<=30;n++)for(int k=-1;k<=n*(n-1)/2+1;k++){
    auto p=permutation_with_inversions(n,k);
    if(k<0||k>n*(n-1)/2){assert(p.empty());continue;}
    assert((int)p.size()==n);
    int inv=0;
    for(int i=0;i<n;i++)for(int j=0;j<i;j++)inv+=p[i]<p[j];
    assert(inv==k);
    sort(p.begin(),p.end());
    for(int i=0;i<n;i++)assert(p[i]==i+1);
}
for(int rep=0;rep<240;rep++){
    int m=pick(1,9),ans=INT_MIN,cnt=0;
    vector<int> a(m);
    vector<pii> v;
    for(int &x:a){x=pick(-20,20);int l=pick(-4,7);v.push_back({l,l+pick(1,6)});}
    for(int i=0;i<m;i++)for(int j=i;j<m;j++)
        ans=max(ans,accumulate(a.begin()+i,a.begin()+j+1,0));
    assert(max_subarray_dc(a,0,m)==ans);
    sort(v.begin(),v.end());
    for(int mask=1;mask<(1<<m);mask++){
        int end=-100,ok=1;
        for(int i=0;i<m;i++)if(mask>>i&1){ok&=v[i].first>=end;end=v[i].second;}
        if(ok)cnt=max(cnt,__builtin_popcount(mask));
    }
    auto chosen=schedule_intervals(v);
    assert((int)chosen.size()==cnt);
    for(int i=1;i<cnt;i++)assert(chosen[i-1].second<=chosen[i].first);
    int n=pick(1,30),root=pick(1,n);
    vector<vector<int>> g(n+1),h(n+1),d(n+1,vector<int>(n+1,1000));
    vector<int> p(n+1);
    iota(p.begin(),p.end(),0);shuffle(p.begin()+1,p.end(),rng);
    for(int u=1;u<=n;u++){
        d[u][u]=0;
        if(u==1)continue;
        int v=pick(1,u-1);d[u][v]=d[v][u]=1;
        g[u].push_back(v);g[v].push_back(u);
        h[p[v]].push_back(p[u]);h[p[u]].push_back(p[v]);
    }
    for(int k=1;k<=n;k++)for(int u=1;u<=n;u++)for(int v=1;v<=n;v++)d[u][v]=min(d[u][v],d[u][k]+d[k][v]);
    auto hash1=tree_hash(g,root,57),hash2=tree_hash(h,p[root],57);
    assert(tree_isomorphic(g,h));
    auto e=expected_tree_walk(g,root);
    assert(e[root]==0);
    vector<int> cent,sz(n+1);
    int mn=INT_MAX;
    LongChains c(g,root);
    auto [b,cap]=tree_blocks(g,pick(1,n),root);
    for(int i=1;i<=n;i++){
        int height=1;
        for(int j=1;j<=n;j++)if(d[root][j]==d[root][i]+d[i][j]){sz[i]++;height=max(height,d[i][j]+1);}
        assert(c.height[i]==height&&c.order[c.pos[i]]==i);
        if(height>1)assert(c.pos[c.heavy[i]]==c.pos[i]+1&&c.head[c.heavy[i]]==c.head[i]);
        assert(hash1[i]==hash2[p[i]]);
        assert(b[i]>0&&b[i]<(int)cap.size());
        int x=cap[b[i]];
        for(int j=1;j<=n;j++)if(j!=x&&d[i][x]==d[i][j]+d[j][x])assert(b[j]==b[i]);
        int far=*max_element(d[i].begin()+1,d[i].end());
        if(far<mn)mn=far,cent.clear();
        if(far==mn)cent.push_back(i);
        if(i!=root){
            ll val=0;for(int j:g[i])val+=1+e[j];assert(val==(ll)g[i].size()*e[i]);
        }
    }
    auto centers=tree_centers(g);sort(centers.begin(),centers.end());assert(cent==centers);
    int total=0,answers=0;
    DSUOnTree ds(g);ds.solve(root,[&](int u,int delta){total+=delta;},[&](int u){answers++;assert(total==sz[u]);});
    assert(answers==n&&total==n);
    NearestMarked mark(g);vector<bool> used(n+1);
    assert(mark.nearest(1)==-1);
    for(int j=0;j<80;j++){
        int u=pick(1,n),v=pick(1,n);used[u]=pick(0,1);mark.set_marked(u,used[u]);
        int near=1000;for(int i=1;i<=n;i++)if(used[i]) near=min(near,d[i][v]);
        assert(mark.nearest(v)==(near==1000?-1:near));
    }
}
assert(!tree_isomorphic({{},{2,3,4},{1},{1},{1}},{{},{2},{1,3},{2,4},{3}}));

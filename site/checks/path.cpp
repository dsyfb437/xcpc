// hld lca tree-difference fenwick
for(int it=0;it<1000;it++){
    int n=pick(1,70);
    vector<vector<int>> g(n+1);
    for(int i=2;i<=n;i++){
        int v=pick(1,i-1);
        g[i].push_back(v);
        g[v].push_back(i);
    }
    int root=pick(1,n);
    HLD h(g,root);
    LCA lca(g,root);
    TreeDifference diff(g,root),ed(g,root);
    Fenwick b(n);
    vector<ll> a(n+1),e(n+1);
    for(int j=0;j<100;j++){
        int u=pick(1,n),v=pick(1,n),d=pick(-40,40);
        int z=lca.lca(u,v);
        diff.add_vertices(u,v,z,d);
        ed.add_edges(u,v,z,d);
        ll want=a[z],actual=0;
        h.path(u,v,[&](int l,int r){actual+=b.range(l+1,r+1);});
        for(int start:{u,v})for(int x=start;x!=z;x=h.par[x]){
            want+=a[x];
            a[x]+=d;
            e[x]+=d;
            b.add(h.pos[x]+1,d);
        }
        a[z]+=d;
        b.add(h.pos[z]+1,d);
        assert(want==actual);
    }
    auto A=diff.collect(),E=ed.collect();
    for(int i=1;i<=n;i++)assert(a[i]==A[i] && e[i]==E[i]);
}

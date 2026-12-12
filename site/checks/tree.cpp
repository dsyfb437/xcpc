// tree-path-sum lca tree-centroid tree-diameter reroot
for(int it=0;it<700;it++){
    int n=pick(1,40);
    vector<vector<int>> g(n+1);
    for(int i=2;i<=n;i++){
        int p=pick(1,i-1);
        g[i].push_back(p);
        g[p].push_back(i);
    }
    vector<ll> a(n+1);
    int root=pick(1,n);
    TreePath t(g,a,root);
    LCA lca(g,root);
    auto sums=tree_dist_sums(g);
    vector<int> centroids;
    int diameter=0;
    vector<vector<int>> dist(n+1,vector<int>(n+1,-1));
    for(int i=1;i<=n;i++){
        int biggest=0;
        dist[i][i]=0;
        for(int v:g[i]){
            vector<int> q{v};
            dist[i][v]=1;
            for(int j=0;j<(int)q.size();j++){
                int u=q[j];
                for(int y:g[u]) if(dist[i][y]<0){
                    q.push_back(y);
                    dist[i][y]=dist[i][u]+1;
                }
            }
            biggest=max(biggest,(int)q.size());
        }
        assert(sums[i]==accumulate(dist[i].begin()+1,dist[i].end(),0LL));
        if(biggest<=n/2) centroids.push_back(i);
        diameter=max(diameter,*max_element(dist[i].begin(),dist[i].end()));
    }
    assert(centroids==tree_centroids(g));
    auto [len,x,y]=tree_diameter(g);
    assert(len==diameter && dist[x][y]==len);
    for(int q=0;q<120;q++){
        int u=pick(1,n),v=pick(1,n),d=pick(-50,50);
        ll sub=0,path=0;
        int z=root;
        for(int i=1;i<=n;i++){
            bool on=dist[u][i]+dist[i][v]==dist[u][v];
            bool below=dist[root][u]+dist[u][i]==dist[root][i];
            if(on && (z==root || dist[root][i]<dist[root][z]))z=i;
            if(on) path+=a[i];
            if(below) sub+=a[i];
        }
        for(int i=1;i<=n;i++) if(dist[u][i]+dist[i][v]==dist[u][v] && dist[root][i]<=dist[root][z]) z=i;
        assert(t.h.lca(u,v)==z && lca.lca(u,v)==z && lca.dist(u,v)==dist[u][v]);
        assert(t.sum_path(u,v)==path && t.sum_subtree(u)==sub);
        if(q%2)t.add_path(u,v,d);
        else t.add_subtree(u,d);
        for(int i=1;i<=n;i++){
            bool on=dist[u][i]+dist[i][v]==dist[u][v];
            bool below=dist[root][u]+dist[u][i]==dist[root][i];
            if(q%2?on:below)a[i]+=d;
        }
    }
}

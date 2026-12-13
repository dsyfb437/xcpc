// difference-constraints kth-shortest mod-shortest directed-mst steiner-tree min-diameter-st euler-trail min-cycle block-cut-tree dominator-tree bcc connectivity
auto x=difference_constraints(3,{{1,2,-3},{2,3,1},{3,1,2}});
assert(x.size()==4&&x[2]-x[1]==-3&&x[3]-x[2]==1);
assert(difference_constraints(3,{{2,3,-2},{3,2,1}}).empty());
using WG=vector<vector<pair<int,ll>>>;
WG g(4);g[1]={{2,1},{3,8}};g[2]={{3,1},{2,2}};
for(int k=1;k<=6;k++)assert(kth_shortest(g,1,3,k)==min(2*k,max(8,2*k-2)));
assert(kth_shortest(g,1,1,1)==0&&kth_shortest(g,3,1,1)==-1);
for(int rep=0;rep<180;rep++){
    vector<int> coins={pick(1,17),pick(1,28),pick(1,36)};
    auto dist=residue_shortest(coins);
    vector<int> ok(301);ok[0]=1;
    for(int i=0;i<=300;i++){
        for(int c:coins)if(i>=c)ok[i]|=ok[i-c];
        assert(ok[i]==(dist[i%dist.size()]<=i));
    }
    int n=pick(2,5);
    vector<tuple<int,int,ll>> edges;
    WG graph(n);
    for(int i=0;i<n;i++)for(int j=i+1;j<n;j++)if(pick(0,2)){
        int w=pick(0,9);
        edges.push_back({i,j,w});
        graph[i].push_back({j,w});graph[j].push_back({i,w});
    }
    int best=9999,steiner=9999;
    for(int mask=0;mask<(1<<(int)edges.size());mask++){
        if(__builtin_popcount(mask)>=n)continue;
        int d[5][5]={},cost=0;
        for(int i=0;i<n;i++)for(int j=0;j<n;j++)d[i][j]=i==j?0:9999;
        for(int i=0;i<(int)edges.size();i++)if(mask>>i&1){
            auto [u,v,w]=edges[i];cost+=w;d[u][v]=d[v][u]=w;
        }
        for(int k=0;k<n;k++)for(int i=0;i<n;i++)for(int j=0;j<n;j++)d[i][j]=min(d[i][j],d[i][k]+d[k][j]);
        if(d[0][n-1]<9999&&d[0][1]<9999)steiner=min(steiner,cost);
        int diam=0;
        for(int i=0;i<n;i++)for(int j=0;j<n;j++)diam=max(diam,d[i][j]);
        best=min(best,diam);
    }
    auto [diam,ids]=minimum_diameter_tree(n,edges);
    assert(diam==(best==9999?-1:best));
    if (diam >= 0) {
        assert((int)ids.size() == n - 1);
        vector d(n, vector<ll>(n, 9999));
        for (int i = 0; i < n; i++) d[i][i] = 0;
        for (int id : ids) {
            auto [u, v, w] = edges.at(id);
            d[u][v] = d[v][u] = w;
        }
        for (int k = 0; k < n; k++)
            for (int i = 0; i < n; i++)
                for (int j = 0; j < n; j++)
                    d[i][j] = min(d[i][j], d[i][k] + d[k][j]);
        ll actual = 0;
        for (const auto &row : d)
            actual = max(actual, *max_element(row.begin(), row.end()));
        assert(actual == diam);
    } else {
        assert(ids.empty());
    }
    vector<int> term={0,1};if(n>2)term.push_back(n-1);
    assert(steiner_tree(graph,term)==(steiner==9999?-1:steiner));
    vector<tuple<int,int,ll>> de;
    for(int i=0;i<8;i++)de.push_back({pick(0,n-1),pick(1,n-1),pick(-4,7)});
    optional<ll> expected;
    for(int s=0;s<256;s++)if(__builtin_popcount(s)==n-1){
        int seen=1;ll sum=0;
        for(int k=0;k<n;k++)for(int j=0;j<8;j++)if(s>>j&1){
            auto [u,v,w]=de[j];if(!k)sum+=w;
            if(seen>>u&1)seen|=1<<v;
        }
        if(seen==(1<<n)-1&&(!expected||sum<*expected))expected=sum;
    }
    assert(directed_mst(n,0,de)==expected);
}
vector<vector<pii>> dir(4),und(4);
int id=0;
for(auto [u,v]:vector<pii>{{1,2},{2,3},{3,1},{1,2}}){
    dir[u].push_back({v,id});und[u].push_back({v,id});und[v].push_back({u,id++});
}
for(auto r:{euler_trail_undirected(und,id),euler_trail_directed(dir,id)}){
    assert(r.ok&&r.vs.size()==5&&r.es.size()==4);
    for(int i=0;i<4;i++)assert(count(und[r.vs[i]].begin(),und[r.vs[i]].end(),pii(r.vs[i+1],r.es[i])));
    sort(r.es.begin(),r.es.end());assert(r.es==vector<int>({0,1,2,3}));
}
vector<vector<ll>> w(4,vector<ll>(4,MIN_CYCLE_INF));
for(int i=0;i<3;i++)w[i][i+1]=w[i+1][i]=i+1;
assert(minimum_cycle(w)==-1);w[0][3]=w[3][0]=1;
assert(minimum_cycle(w)==7);
vector<pii> e={{0,1},{1,2},{2,0},{2,3},{3,4},{4,2},{4,5}};
auto blocks=vertex_bcc(7,e);
for(auto &b:blocks)sort(b.begin(),b.end());
sort(blocks.begin(),blocks.end());
assert(blocks==vector<vector<int>>({{0,1,2},{2,3,4},{4,5},{6}}));
auto bc=block_cut_tree(7,e);
assert(bc.size()==10&&bc[2].size()==2&&bc[4].size()==2&&bc[6].empty());
assert(graph_connectivity(6,e)==pii(1,1));
e.pop_back();assert(graph_connectivity(5,e)==pii(1,2));
assert(graph_connectivity(3,{{0,1},{1,2},{0,2}})==pii(2,2));
assert(dominator_tree({{1,2},{3},{3},{1,4},{},{}},0)==vector<int>({-1,0,0,0,3,-1}));

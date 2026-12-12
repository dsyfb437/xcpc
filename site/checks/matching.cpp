// km blossom stable-matching stoer-wagner prufer matrix-tree lgv planar chordal coloring graph-random-walk
for(int rep=0;rep<120;rep++){
    int n=pick(2,7);
    vector<vector<ll>> w(n,vector<ll>(n));
    vector<int> perm(n);iota(perm.begin(),perm.end(),0);
    vector<vector<int>> l(n,perm),r(n,perm),graph(n);
    for(int i=0;i<n;i++){
        shuffle(l[i].begin(),l[i].end(),rng);
        shuffle(r[i].begin(),r[i].end(),rng);
        for(ll &x:w[i])x=pick(-9,10);
    }
    auto match=stable_matching(l,r);
    vector<int> owner(n);
    for(int i=0;i<n;i++)owner[match[i]]=i;
    for(int i=0;i<n;i++){
        assert(owner[match[i]]==i);
        for(int j:l[i]){
            if(match[i]==j)break;
            assert(find(r[j].begin(),r[j].end(),i)>find(r[j].begin(),r[j].end(),owner[j]));
        }
    }
    auto [val,mat]=km(w);
    ll best=LLONG_MIN;
    do{
        ll sum=0;for(int i=0;i<n;i++)sum+=w[i][perm[i]];
        best=max(best,sum);
    }while(next_permutation(perm.begin(),perm.end()));
    assert(val==best);
    for(int i=0;i<n;i++)val-=w[i][mat[i]];
    assert(val==0);
    ll cut=LLONG_MAX;
    for(int i=0;i<n;i++){
        w[i][i]=0;
        for(int j=0;j<i;j++)if((w[i][j]=w[j][i]=pick(0,2))){
            graph[i].push_back(j);graph[j].push_back(i);
        }
    }
    vector<int> matching(1<<n),ch(1<<n,n);
    ch[0]=0;
    for(int mask=1;mask<(1<<n);mask++){
        int u=__builtin_ctz(mask),rest=mask^(1<<u);
        matching[mask]=matching[rest];
        for(int v:graph[u])if(mask>>v&1)matching[mask]=max(matching[mask],1+matching[rest^(1<<v)]);
        ll sum=0;
        for(int i=0;i<n;i++)if(mask>>i&1)for(int j:graph[i])if(!(mask>>j&1))sum+=w[i][j];
        if(mask+1<(1<<n))cut=min(cut,sum);
        for(int sub=mask;sub;sub=(sub-1)&mask){
            bool good=true;
            for(int i=0;i<n;i++)if(sub>>i&1)for(int j:graph[i])if(sub>>j&1)good=false;
            if(good)ch[mask]=min(ch[mask],ch[mask^sub]+1);
        }
    }
    assert(stoer_wagner(w)==cut);
    auto mate=blossom(graph);
    auto [k,col]=minimum_coloring(graph);
    assert(k==ch.back());
    int endpoints=0;
    for(int i=0;i<n;i++){
        if(mate[i]!=-1){endpoints++;assert(w[i][mate[i]]>0&&mate[mate[i]]==i);}
        for(int j:graph[i])assert(col[i]!=col[j]);
    }
    assert(endpoints==2*matching.back());
    vector<int> code(n-2);for(int &v:code)v=pick(0,n-1);
    auto tree=prufer_decode(code);
    vector<vector<int>> t(n);
    for(auto [u,v]:tree){t[u].push_back(v);t[v].push_back(u);}
    assert(prufer_encode(t)==code&&count_spanning_trees(n,tree,1009)==1);
    assert(chordal_order(t).size()==t.size()&&is_planar(n,tree));
}
vector<pii> clique,bi;
for(int i=0;i<5;i++)for(int j=0;j<i;j++)clique.push_back({j,i});
for(int i=0;i<3;i++)for(int j=3;j<6;j++)bi.push_back({i,j});
assert(!is_planar(5,clique)&&!is_planar(6,bi));
assert(count_spanning_trees(5,clique,1009)==125);
bi.pop_back();assert(is_planar(6,bi));
assert(chordal_order({{1,3},{0,2},{1,3},{2,0}}).empty());
assert(lgv_count({{2,3},{1,4}},101)==5&&lgv_count({{1,2},{2,1}},101)==98);
auto e=expected_graph_walk({{1},{0,2},{1},{}},2);
assert(abs(e[0]-4)<1e-9L&&abs(e[1]-3)<1e-9L&&e[2]==0&&e[3]==-1);

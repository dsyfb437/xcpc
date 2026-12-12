// interval-dp tree-dp memo dag-dp count-dp state-design slope-opt divide-conquer-opt monotone-queue-opt quadrangle-opt slope-trick probability-dp plug-dp space-optimization garsia-wachs
for(int it=0;it<220;it++){
    int n=pick(1,15),V=pick(1,40);
    vector<ll> a(n);for(auto& v:a)v=pick(0,10);
    ll dp[16][16]{};
    for(int len=2;len<=n;len++)for(int l=0;l+len<=n;l++){
        int r=l+len;dp[l][r]=LLONG_MAX;
        for(int i=l+1;i<r;i++)dp[l][r]=min(dp[l][r],dp[l][i]+dp[i][r]);
        dp[l][r]+=accumulate(a.begin()+l,a.begin()+r,0LL);
    }
    assert(stone_merge_cost(a)==dp[0][n]&&knuth_stone_merge(a)==dp[0][n]&&garsia_wachs_cost(a)==dp[0][n]);
    int k=pick(1,n);auto cost=[](int l,int r){return (r-l)*(r-l);};
    auto best=divide_conquer_partition(n,k,cost);int t=n/k,r=n%k;
    assert(best&&*best==(t+1)*(t+1)*r+t*t*(k-r));
    vector<tuple<int,ll,int>> items;vector<pair<int,ll>> flat;
    vector<ll> opt(V+1);
    for(int i=0;i<n;i++){
        int w=pick(1,9),v=pick(-4,14),c=pick(1,4);items.push_back({w,v,c});
        auto old=opt;
        for(int count=1;count<=c;count++){
            flat.emplace_back(w,v);
            for(int j=count*w;j<=V;j++)opt[j]=max(opt[j],old[j-count*w]+count*v);
        }
    }
    assert(bounded_knapsack(items,V)==opt[V]&&knapsack_one_row(flat,V)==opt);
    MonotoneCHT hull;vector<pii> lines;
    for(int i=15;i>=-15;i--){int b=pick(-100,100);hull.add(i,b);lines.push_back({i,b});}
    for(int x=-20;x<=20;x++){
        ll v=LLONG_MAX;for(auto [k,b]:lines)v=min(v,1LL*k*x+b);
        assert(hull.query(x)==v);
    }
    SlopeTrick st;for(auto x:a)st.add_abs(x);
    sort(a.begin(),a.end());ll sad=0;for(ll x:a)sad+=abs(x-a[n/2]);assert(st.minimum()==sad);
}
assert(tree_independent_set({{},{2,3},{1},{1}},{0,7,5,4})==9);
assert(longest_increasing_grid_path({{1,2,3},{6,5,4}})==6);
auto d=dag_longest_paths({{{1,2},{2,1}},{{2,3}},{},{}},0);assert(d&&(*d)[2]==5&&!(*d)[3]);
assert(!dag_longest_paths({{{1,0}},{{0,0}}},0));
assert(coin_change_counts({1,2,5},10,1000)[10]==10);
assert(edit_distance("kitten","sitting")==3&&edit_distance("abc","")==3);
auto e=expected_absorption({{{0,0.5L},{1,0.5L}},{{2,1}}, {},{{3,1}}});
assert(abs(e[0]-3)<1e-8L&&e[2]==0&&isinf(e[3]));
assert(grid_hamilton_cycles({"..",".."},1009)==1&&grid_hamilton_cycles({"...","...","..."},1009)==0);
assert(grid_hamilton_cycles({"...",".#.","..."},1009)==1);
assert(grid_hamilton_cycles({"....","....","....","...."},1009)==6);

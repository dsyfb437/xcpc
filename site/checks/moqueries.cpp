// modifiable-mo rollback-mo mo-2d mo-secondary mo-bitset
for(int rep=0;rep<90;rep++){
    int n=pick(1,45);vector<ll> a(n);for(auto& x:a)x=pick(-6,6);
    vector<pii> q;vector<ll> inv,del,rect;vector<int> gap,distinct;
    vector<array<pii,3>> triple;
    vector<MoOperation> ops;auto b=a;
    vector<vector<ll>> grid(7,vector<ll>(8));for(auto& row:grid)for(ll& x:row)x=pick(-4,4);
    vector<array<int,4>> rectangles;
    auto range=[&](int n){int l=pick(0,n);return pii(l,pick(l,n));};
    for(int t=0;t<75;t++){
        auto [l,r]=range(n);q.emplace_back(l,r);ll count=0;int dg=0;
        for(int i=l;i<r;i++)for(int j=i+1;j<r;j++){
            count+=a[i]>a[j];if(a[i]==a[j])dg=max(dg,j-i);
        }
        inv.push_back(count);gap.push_back(dg);
        int pos=pick(0,n-1);b[pos]=pick(-6,6);ops.push_back(MoChange{pos,b[pos]});ops.push_back(MoQuery{l,r});
        distinct.push_back(set<ll>(b.begin()+l,b.begin()+r).size());
        array<pii,3> tr={range(n),range(n),range(n)};triple.push_back(tr);
        int f[3][13]{},total=0;
        for(int k=0;k<3;k++)for(int i=tr[k].first;i<tr[k].second;i++)f[k][a[i]+6]++,total++;
        for(int i=0;i<13;i++)total-=3*min({f[0][i],f[1][i],f[2][i]});
        del.push_back(total);
        auto [u,v]=range(7);auto [x,y]=range(8);rectangles.push_back({u,v,x,y});
        int freq[9]{};
        for(int i=u;i<v;i++)for(int j=x;j<y;j++)freq[grid[i][j]+4]++;
        rect.push_back(inner_product(freq,freq+9,freq,0));
    }
    assert(mo_inversion_counts(a,q)==inv&&rollback_mo_max_equal_gap(a,q)==gap);
    assert(mo_distinct_with_updates(a,ops)==distinct);
    assert(mo_three_range_deletions<64>(a,triple,9)==del);
    assert(mo_rectangle_frequency_squares(grid,rectangles)==rect);
}

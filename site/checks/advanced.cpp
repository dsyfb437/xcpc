// segment-tree-beats cdq-divide offline parallel-binsearch persistent-segtree discretization
for(int it=0;it<900;it++){
    int n=pick(1,40);
    vector<ll> a(n),sorted;
    vector<array<ll,3>> pts(n);
    for(auto &x:a)x=pick(-15,15);
    for(auto &p:pts)for(auto &x:p)x=pick(-4,4);
    auto count=dominance_3d(pts);
    for(int i=0;i<n;i++){
        int expected=0;
        for(int j=0;j<n;j++)if(i!=j && pts[j][0]<=pts[i][0] && pts[j][1]<=pts[i][1] && pts[j][2]<=pts[i][2])expected++;
        assert(count[i]==expected);
    }
    SegmentTreeBeats seg(a);
    auto b=a,c=a;
    vector<RangeKthOp> ops;
    vector<ll> expected;
    vector<int> want;
    vector<pair<int,int>> ranges;
    auto rank=discretize(a,sorted);
    PersistentSegTree pst(sorted.size());
    vector<int> root(n+1);
    for(int i=0;i<n;i++)root[i+1]=pst.add(root[i],rank[i]-1,1);
    for(int j=0;j<70;j++){
        int l=pick(0,n-1),r=pick(l+1,n),k=pick(1,r-l);
        ranges.emplace_back(l,r);
        want.push_back(set<ll>(a.begin()+l,a.begin()+r).size());
        vector<ll> part(a.begin()+l,a.begin()+r);
        sort(part.begin(),part.end());
        assert(sorted[pst.kth(root[r],root[l],k)]==part[k-1]);
        assert(pst.sum(root[r],0,sorted.size())==r);
        if(j%2){
            ll val=pick(-20,20);
            seg.chmin(l,r,val);
            for(int p=l;p<r;p++)b[p]=min(b[p],val);
            ops.emplace_back(RangeKthChange{l,val});
            c[l]=val;
        }else{
            assert(seg.sum(l,r)==accumulate(b.begin()+l,b.begin()+r,0LL));
            assert(seg.maximum(l,r)==*max_element(b.begin()+l,b.begin()+r));
            ops.emplace_back(RangeKthQuery{l,r,k});
            part.assign(c.begin()+l,c.begin()+r);
            sort(part.begin(),part.end());
            expected.push_back(part[k-1]);
        }
    }
    assert(offline_distinct_counts(a,ranges)==want);
    assert(offline_range_kth(a,ops)==expected);
}

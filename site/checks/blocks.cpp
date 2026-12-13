// block-decomposition pairing-heap block-list block-array tree-of-trees seg-merge-split kinetic-tournament cartesian-tree huffman-tree global-bst wblt odt leftist-tree kdt
int n=67;
vector<ll> a(n);
RangeAddBlocks x(a);SortedBlocks y(a);OrderedIntervals z(a);vector<ll> b=a;
BlockList<int> list(5);vector<int> v;
SplitMergeTree seg(n);int root=0;
for(int rep=0;rep<1200;rep++){
    int l=pick(0,n-1),r=pick(l+1,n),d=pick(-30,30);
    if(rep%2){
        x.add(l,r,d);y.add(l,r,d);z.add(l,r,d);
        for(int i=l;i<r;i++)a[i]+=d,b[i]+=d;
        seg.add(root,l,1);
        list.insert(v.size()/2,d);v.insert(v.begin()+v.size()/2,d);
    }else{
        assert(x.sum(l,r)==accumulate(a.begin()+l,a.begin()+r,0LL));
        assert(y.count_le(l,r,d)==count_if(a.begin()+l,a.begin()+r,[&](ll q){return q<=d;}));
        assert(z.sum(l,r)==accumulate(b.begin()+l,b.begin()+r,0LL));
        z.assign(l,r,d);fill(b.begin()+l,b.begin()+r,d);
        ll s=seg.sum(root,0,n),cnt=seg.sum(root,l,r);int p=seg.split(root,l,r);
        assert(seg.sum(p,0,n)==cnt&&seg.sum(root,l,r)==0);
        seg.merge(root,p);assert(!p&&seg.sum(root,0,n)==s&&s==rep/2);
        if(!v.empty()&&rep%4==0){
            int pos=pick(0,v.size()-1);list.erase(pos);v.erase(v.begin()+pos);
        }
    }
    assert(list.size()==int(v.size()));
    if(!v.empty()){int pos=pick(0,v.size()-1);assert(list.at(pos)==v[pos]);}
}
OfflineFenwick2D ft(5,{{0,1},{2,3},{4,5}});ft.add(0,1,7);ft.add(2,3,-2);ft.add(4,5,10);
assert(ft.sum(0,1,4,5)==5&&ft.sum(2,3,5,6)==8);
PairingHeap ph;int pos=ph.push(20);ph.push(10);ph.decrease(pos,3);
assert(ph.top()==3);ph.pop();assert(ph.top()==10);ph.pop();assert(ph.empty());
auto checkheap=[&](auto &h){
    int u=0,v=0;vector<ll> q;
    for(int i=0;i<520;i++){q.push_back(pick(-30,30));h.push((i&1)?u:v,q.back());}
    h.meld(u,v);assert(!v);sort(q.begin(),q.end());
    for(auto val:q){assert(h.top(u)==val);h.pop(u);}assert(!u);
};
WeightBiasedLeftistTree wb;LeftistHeap lh;checkheap(wb);checkheap(lh);
vector<KineticTournament::Line> lines={{2,3},{-1,-5},{0,8}};
KineticTournament kt(lines,-50);
for(int t=-50;t<200;t++){
    kt.advance(t);
    if(t%3==0){
        int i=pick(0,2);lines[i]={pick(-8,8),pick(-70,70)};kt.replace(i,lines[i]);
    }
    auto [mx,i]=kt.maximum();assert(lines[i].at(t)==mx);
    for(auto line:lines)assert(mx>=line.at(t));
}
auto [rt,L,R]=cartesian_tree({3,1,1,4});assert(rt==1&&L[rt]==0&&R[rt]==2&&R[2]==3);
auto [cost,len]=huffman_lengths({5,9,12,13,16,45});assert(cost==224&&len[5]==1);
vector<vector<int>> g={{},{2,3},{1,4},{1},{2}};
GlobalBalancedTree gt(g,{0,5,-2,3,7},1);assert(gt.path_sum(4,3)==13);gt.set(2,8);assert(gt.path_sum(4,3)==23);
vector<pair<ll,ll>> pts;
for(int i=0;i<90;i++)pts.push_back({pick(-50,50),pick(-50,50)});
KDTree kd(pts);
for(int i=0;i<90;i++){
    auto [x,y]=pts[i];ll best=1e9;
    for(int j=0;j<90;j++)if(i!=j){
        auto [u,v]=pts[j];best=min(best,(x-u)*(x-u)+(y-v)*(y-v));
    }
    auto res=kd.nearest(x,y,i);assert(res&&res->first==best&&res->second!=i);
}

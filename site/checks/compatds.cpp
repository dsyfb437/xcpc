// sqrt-tree cat-tree dividing-tree skiplist sa-optimal-inplace path-intersection mo-on-tree dynamic-dp
for(int n=1;n<=120;n++){
    vector<ll> a(n);
    SkipList s(42);
    for(ll &x:a){x=pick(-20,30);s.insert(x);}
    SqrtTree<ll,plus<ll>> st(a,0,plus<ll>{});
    CatTree<ll,plus<ll>> ct(a,plus<ll>{});
    DividingTree dt(a);
    for(int j=0;j<200;j++){
        int l=pick(0,n-1),r=pick(l+1,n);
        ll sum=accumulate(a.begin()+l,a.begin()+r,0LL);
        assert(st.query(l,r)==sum && ct.query(l,r)==sum);
        vector<ll> part(a.begin()+l,a.begin()+r);
        sort(part.begin(),part.end());
        int k=pick(1,r-l);
        assert(dt.kth(l,r,k)==part[k-1]);
    }
    for(ll x:a)assert(s.count(x)==count(a.begin(),a.end(),x));
    for(ll x:a)assert(s.erase(x));
    vector<int> v(n);
    for(int i=0;i<n-1;i++)v[i]=pick(1,n-1);
    auto sa=suffix_array_inplace(v);
    vector<ull> ref(n);
    iota(ref.begin(),ref.end(),0);
    sort(ref.begin(),ref.end(),[&](int i,int j){return lexicographical_compare(v.begin()+i,v.end(),v.begin()+j,v.end());});
    assert(sa==ref);
}
int text[] = {2, 1, 2, 1, 0};
assert(suffix_array_inplace(text) == vector<ull>({4, 3, 1, 2, 0}));
assert(suffix_array_inplace({}).empty());
#if __cplusplus >= 202002L
assert(suffix_array_inplace(span<const int>(text).subspan(1)) ==
       vector<ull>({3, 2, 0, 1}));
#endif
for (int n : {1, 2, 3, 7, 8, 9, 31, 32, 33}) {
    vector<vector<int>> tree(n + 1);
    for (int v = 2; v <= n; v++) {
        tree[v / 2].push_back(v);
        tree[v].push_back(v / 2);
    }
    vector<ll> weight(n + 1);
    DynamicIndependentSet cur(tree, weight);
    for (int i = 0; i < 80; i++) {
        int u = pick(1, n);
        weight[u] = pick(-50, 50);
        cur.set(u, weight[u]);
        vector<ll> no(n + 1), yes = weight;
        for (int v = n; v > 1; v--) {
            no[v / 2] += max(no[v], yes[v]);
            yes[v / 2] += no[v];
        }
        assert(cur.answer() == max(no[1], yes[1]));
    }
}
vector<vector<int>> g={{},{2},{1,3},{2,4},{3}};
LCA t(g,1);
auto ans=path_intersection(t,1,3,2,4);
assert(get<0>(ans)==1);
DynamicIndependentSet d(g,{0,1,2,3,4},1);
assert(d.answer()==6);
d.set(1,10);
assert(d.answer()==14);
assert(mo_tree_path_distinct({{1},{0,2},{1}}, {1,2,1}, {{0,2},{1,1}})==vector<int>({2,1}));

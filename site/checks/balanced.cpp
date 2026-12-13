// splay treap sgt avl sbt red-black aa-tree persistent-balanced persistent-trie persistent-heap persistent-block-array
auto check=[&](auto &tree,auto ref){
    for(int it=0;it<4500;it++){
        ll x=pick(-75,75);
        if(pick(0,1)){tree.insert(x);ref.insert(x);}
        else{tree.erase(x);auto p=ref.find(x);if(p!=ref.end())ref.erase(p);}
        vector<ll> sorted(ref.begin(),ref.end());
        int k=pick(1,sorted.size()+1);
        auto rank=lower_bound(sorted.begin(),sorted.end(),x)-sorted.begin();
        assert(tree.count_less(x)==rank);
        auto val=tree.kth(k);
        if(k>int(sorted.size()))assert(!val);
        else assert(val&&*val==sorted[k-1]);
    }
};
SplayMultiset a;TreapMultiset b(444);ScapegoatMultiset c;
check(a,multiset<ll>());check(b,multiset<ll>());check(c,multiset<ll>());
AVLTree d;SizeBalancedTree e;RedBlackTree f;AATree g;
check(d,set<ll>());check(e,set<ll>());check(f,set<ll>());check(g,set<ll>());
PersistentTreap treap;PersistentHeap heap;PersistentXorTrie trie;
vector<int> r{0},h{0},x{0};vector<multiset<ll>> versions(1);
for(int i=1;i<=700;i++){
    int old=pick(0,i-1),v=pick(0,63);auto now=versions[old];now.insert(v);
    r.push_back(treap.insert(r[old],v));h.push_back(heap.push(h[old],v));x.push_back(trie.insert(x[old],v));
    versions.push_back(now);
    vector<ll> sorted(now.begin(),now.end());
    int k=pick(1,sorted.size());assert(treap.kth(r[i],k)==sorted[k-1]);
    int prev=treap.erase(r[i],v);assert(treap.count_less(prev,100)==(int)versions[old].size());if(!versions[old].empty())assert(treap.kth(prev,1)==*versions[old].begin());
    assert(heap.top(h[i])==*now.begin());
    int top=heap.pop(h[i]);if(sorted.size()>1)assert(heap.top(top)==sorted[1]);
    int y=pick(0,1000),best=-1;for(int t:now)best=max(best,t^y);
    assert(trie.max_xor(x[i],0,y)==best&&trie.max_xor(x[i],x[old],y)==(v^y));
}
PersistentBlocks<int> arr({1,2,3,4});int i=arr.set(0,1,9),j=arr.set(0,1,8);
assert(arr.get(0,1)==2&&arr.get(i,1)==9&&arr.get(j,1)==8);

// link-cut-tree ett top-tree divide-combine pq-tree finger-tree
const int n=13;
LinkCutTree lct(n);EulerTourTree et(n,37);DiameterTopTree top(n);
int a[n+1][n+1]{},val[n+1]{};
for(int rep=0;rep<2200;rep++){
    int u=pick(1,n),v=pick(1,n),w=pick(1,30);
    if(u==v)continue;
    auto walk=[&](int start){
        vector<int> d(n+1,-1);vector<ull> xr(n+1);
        d[start]=0;xr[start]=val[start];queue<int> q;q.push(start);
        while(!q.empty()){
            int x=q.front();q.pop();
            for(int y=1;y<=n;y++)if(a[x][y]&&d[y]<0){
                d[y]=d[x]+a[x][y];xr[y]=xr[x]^val[y];q.push(y);
            }
        }
        return make_pair(d,xr);
    };
    auto [d,xr]=walk(u);
    int cnt=0,sum=0,diam=0;
    for(int i=1;i<=n;i++)if(d[i]!=-1){
        cnt++;sum+=val[i];auto dist=walk(i).first;diam=max(diam,*max_element(dist.begin(),dist.end()));
    }
    auto comp=et.component(u);
    assert(cnt==comp.first&&sum==comp.second);
    assert(top.diameter(u)==diam);
    auto query=lct.path_xor(u,v);
    assert(query.has_value()==(d[v]!=-1));if(query)assert(*query==xr[v]);
    if(rep%4==0){lct.set(u,w);et.set(u,w);val[u]=w;}
    else if(d[v]<0){
        assert(lct.link(u,v)&&et.link(u,v)&&top.link(u,v,w));a[u][v]=a[v][u]=w;
    }else if(a[u][v]){
        if(rep%3){assert(lct.cut(v,u)&&et.cut(v,u)&&top.cut(v,u));a[u][v]=a[v][u]=0;}
        else{assert(top.set_edge(u,v,w));a[u][v]=a[v][u]=w;}
    }
}
assert(divide_combine_tree({1,2,3,4})[0].kind==DivideCombineNode::increasing);
assert(divide_combine_tree({2,4,1,3})[0].kind==DivideCombineNode::prime);
for(int rep=0;rep<60;rep++){
    int k=pick(3,7);PQTree t(k);vector<int> p(k);iota(p.begin(),p.end(),0);
    vector<vector<int>> all;do{all.push_back(p);}while(next_permutation(p.begin(),p.end()));
    for(int step=0;step<10;step++){
        vector<int> group;for(int i=0;i<k;i++)if(pick(0,1))group.push_back(i);
        auto valid=[&](const vector<int>& order){
            int l=k,r=-1;for(int x:group){int j=find(order.begin(),order.end(),x)-order.begin();l=min(l,j);r=max(r,j);}
            return group.empty()||r-l+1==(int)group.size();
        };
        vector<vector<int>> good;copy_if(all.begin(),all.end(),back_inserter(good),valid);
        bool ok=t.constrain(group);assert(ok==!good.empty());if(ok)all=move(good);
        auto order=t.frontier();assert(find(all.begin(),all.end(),order)!=all.end());
    }
}
FingerTree<int> ft;
for(int i=0;i<300;i++)ft=ft.push_back(i);
for(int pos=0;pos<=300;pos++){
    auto [x,y]=ft.split(pos);assert(int(x.size())==pos&&int(y.size())==300-pos);
    auto z=y.concat(x);assert(z.at(0)==pos%300&&z.at(299)==(pos+299)%300);
}
assert(ft.pop_front().at(0)==1&&ft.pop_back().size()==299&&ft.at(0)==0);

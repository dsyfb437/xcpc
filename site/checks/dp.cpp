// lis sos digit-dp knapsack bitset mo-algorithm nim sg-function josephus hoverline
int uniqueCount=0;
for(int i=0;i<=20000;i++){
    string s=to_string(i);
    uniqueCount+=set<char>(s.begin(),s.end()).size()==s.size();
    if(i%97==0) assert(count_distinct_digits(i)==(ull)uniqueCount);
}
for(int it=0;it<700;it++){
    int n=pick(1,10),V=pick(1,25),step=pick(1,40);
    vector<ll> a(n);
    vector<int> w(n),circle(n);
    iota(circle.begin(),circle.end(),0);
    int pos=0;
    while(circle.size()>1){
        pos=(pos+step-1)%circle.size();
        circle.erase(circle.begin()+pos);
    }
    assert(josephus_survivor(n,step)==(ull)circle[0]);
    vector<pair<int,ll>> items;
    for(int i=0;i<n;i++){
        a[i]=pick(0,12);
        w[i]=pick(1,8);
        items.emplace_back(w[i],a[i]);
    }
    bitset<81> sums;
    int best=0;
    ll value=0;
    for(int mask=0;mask<(1<<n);mask++){
        ll last=-1,total=0;
        int weight=0;
        bool ok=true;
        for(int i=0;i<n;i++)if(mask>>i&1){
            weight+=w[i];
            total+=a[i];
            if(a[i]<=last)ok=false;
            last=a[i];
        }
        sums[weight]=true;
        if(weight<=V)value=max(value,total);
        if(ok)best=max(best,__builtin_popcount(mask));
    }
    assert(lis(a)==best && knapsack_01(items,V)==value && subset_sums<80>(w)==sums);
    vector<ll> dp(V+1);
    for(int i=1;i<=V;i++)for(auto [wt,v]:items)if(i>=wt)dp[i]=max(dp[i],dp[i-wt]+v);
    assert(knapsack_unbounded(items,V)==dp[V]);
    auto move=nim_move(a);
    ll val=accumulate(a.begin(),a.end(),0LL,bit_xor<ll>());
    assert(bool(move)==bool(val));
    if(move)assert(move->second<a[move->first] && (val^a[move->first]^move->second)==0);
    vector<vector<int>> moves(n);
    for(int i=0;i<n;i++)for(int j=0;j<i;j++)if(pick(0,1))moves[i].push_back(j);
    auto sg=grundy_numbers(moves);
    for(int i=0;i<n;i++){
        set<int> vals;
        for(int v:moves[i])vals.insert(sg[v]);
        int mex=0;
        while(vals.count(mex))++mex;
        assert(sg[i]==mex);
    }
    vector<pair<int,int>> queries;
    vector<int> expected;
    for(int i=0;i<n;i++)for(int j=i+1;j<=n;j++){
        queries.emplace_back(i,j);
        expected.push_back(set<ll>(a.begin()+i,a.begin()+j).size());
    }
    assert(mo_distinct(a,queries)==expected);
    int k=pick(0,6);
    vector<ll> f(1<<k);
    for(auto &x:f)x=pick(-5,5);
    auto orig=f;
    subset_zeta(f,k);
    for(int mask=0;mask<(1<<k);mask++){
        ll sum=orig[0];
        for(int j=mask;j;j=(j-1)&mask)sum+=orig[j];
        assert(f[mask]==sum);
    }
    subset_mobius(f,k);
    assert(f==orig);
    vector<string> grid(5,string(6,'0'));
    for(auto &row:grid)for(char &c:row)c+=pick(0,1);
    int rect=0;
    for(int i=0;i<5;i++)for(int j=i;j<5;j++)for(int l=0;l<6;l++)for(int r=l;r<6;r++){
        bool ok=true;
        for(int u=i;u<=j;u++)for(int v=l;v<=r;v++)if(grid[u][v]=='0')ok=false;
        if(ok)rect=max(rect,(j-i+1)*(r-l+1));
    }
    assert(largest_ones_rectangle(grid)==rect);
}

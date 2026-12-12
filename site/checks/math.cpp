// sieve euler-phi modint combination lucas linear-inverse matrix-pow linear-basis gauss cantor catalan derangement
Sieve sv(2000);
auto phi=phi_table(2000);
for(int n=1;n<=2000;n++){
    int cnt=0,lp=0,mu=0;
    for(int i=1;i<=n;i++){
        cnt+=gcd(i,n)==1;
        if(n%i==0){
            mu+=sv.mu[i];
            if(i>1 && !lp)lp=i;
        }
    }
    assert(cnt==phi[n] && cnt==sv.phi[n] && cnt==euler_phi(n));
    assert(mu==(n==1));
    if(n>1)assert(lp==sv.lp[n]);
}
const int mod=998244353;
Comb c(300,mod);
Lucas luc(7);
auto inv=linear_inverses(300,mod);
vector<ll> p(301),r(301);
p[0]=r[0]=1;
for(int i=0;i<=300;i++){
    if(i)assert((Mint(i).inv()==inv[i]) && Mint(2*i)/i==2);
    for(int j=i;j>0;j--){
        p[j]=(p[j]+p[j-1])%mod;
        r[j]=(r[j]+r[j-1])%7;
    }
    for(int j=0;j<=i;j++)assert(c.C(i,j)==p[j] && luc.choose(i,j)==r[j]);
    assert(c.C(i,-1)==0 && c.C(i,i+1)==0);
}
auto cat=catalan_table(100,mod);
auto der=derangement_table(100,mod);
for(int i=1;i<=100;i++){
    assert(Mint(cat[i])==Mint(c.C(2*i,i))/(i+1));
    if(i>1)assert(der[i]==(Mint(i-1)*(der[i-1]+der[i-2])).val());
}
for(int n=1;n<=8;n++){
    vector<int> a(n);
    iota(a.begin(),a.end(),1);
    int rank=0;
    do{
        assert(cantor_rank(a)==rank && cantor_unrank(n,rank)==a);
        rank++;
    }while(next_permutation(a.begin(),a.end()));
}
ll x=0,y=1;
for(int k=0;k<150;k++){
    assert(mat_pow({{1,1},{1,0}},k,mod)[0][1]==x);
    tie(x,y)=make_pair(y,(x+y)%mod);
}
for(int it=0;it<1500;it++){
    int n=pick(1,9);
    LinearBasis lb;
    vector<ll> span{0};
    for(int i=0;i<n;i++){
        ll v=pick(0,255);
        lb.insert(v);
        int m=span.size();
        for(int j=0;j<m;j++)span.push_back(v^span[j]);
    }
    assert(lb.max_xor()==*max_element(span.begin(),span.end()));
    vector<vector<ld>> a(n,vector<ld>(n));
    vector<ld> b(n),sol(n);
    for(auto &z:sol)z=pick(-10,10);
    for(int i=0;i<n;i++)for(int j=0;j<n;j++){
        a[i][j]=i==j?100:pick(-5,5);
        b[i]+=a[i][j]*sol[j];
    }
    auto val=gauss(a,b);
    for(int i=0;i<n;i++)assert(abs(val[i]-sol[i])<1e-8L);
    int base=pick(-10000,10000),e=pick(0,30);
    Mint z=1;
    for(int j=0;j<e;j++)z*=base;
    assert(z==Mint(base).pow(e) && (-Mint(base)+base)==0);
    assert(Mint(base)+Mint(-base)==0 && Mint(base)-base==0);
}

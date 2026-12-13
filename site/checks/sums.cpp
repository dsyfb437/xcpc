// mobius du-sieve min25-sieve zhouge-sieve dirichlet-convolution powerful-number-sieve simplex determinant characteristic-poly
int N=500,P=1000000007;
vector<int> ones(N+1,1),phi(N+1);auto mu=mobius_table(N);
vector<ll> F(N+1);
DuSieve ds(13);
ll ps=0,ms=0;
for(int i=1;i<=N;i++){
    int m=0;
    for(int j=1;j<=i;j++){
        phi[i]+=gcd(i,j)==1;
        if(i%j==0)m+=mu[j],F[i]+=j;
    }
    assert(m==(i==1));
    ps+=phi[i];ms+=mu[i];
    assert(ds.phi(i)==ps&&ds.mu(i)==ms);
    if(i<=100||i%13==0)for(int mod:{97,1000,P}){
        auto f=[](ll p,int,ll pe){return pe-pe/p;};
        assert(min25_sum(i,mod,{-1,1,0},f)==ps%mod);
        assert(zhouge_sum(i,mod,{-1,1,0},f)==ps%mod);
        int sq=0;
        for(int j=1;j<=i;j++){
            bool free=true;for(int k=2;k*k<=j;k++)if(j%(k*k)==0)free=false;
            sq+=free;
        }
        auto h=[](ll,int e){return e==2?-1:0;};
        assert(powerful_sum(i,mod,[](ll x){return x;},h)==sq%mod);
    }
}
auto inv=mobius_invert(F);
auto conv=dirichlet_convolution(ones,phi,P);
for(int i=1;i<=N;i++)assert(inv[i]==i&&conv[i]==i);
auto lp=linear_program({{1,1},{1,0},{0,1}},{4,2,3},{3,2});
assert(lp.status==LinearProgramResult::optimal&&abs(lp.value-10)<1e-8L);
assert(linear_program({{1}},{-1},{1}).status==LinearProgramResult::infeasible);
assert(linear_program({{-1}},{0},{1}).status==LinearProgramResult::unbounded);
for(int it=0;it<75;it++){
    int n=pick(1,5),p=101;
    vector<vector<ll>> a(n,vector<ll>(n));
    for(auto& row:a)for(auto& v:row)v=pick(-5,5);
    auto c=characteristic_polynomial(a,p);
    assert(int(c.size())==n+1&&c.back()==1);
    for(int x=0;x<=n;x++){
        vector<int> perm(n);iota(perm.begin(),perm.end(),0);
        ll det=0;
        do{
            ll prod=1;
            for(int i=0;i<n;i++){
                for(int j=0;j<i;j++)if(perm[j]>perm[i])prod=-prod;
                prod*=(i==perm[i]?x:0)-a[i][perm[i]];
            }
            det+=prod;
        }while(next_permutation(perm.begin(),perm.end()));
        ll y=0;
        for(int i=n;i>=0;i--)y=(y*x+c[i])%p;
        assert(y==(det%p+p)%p);
        if(!x)assert(determinant_mod(a,p)==(n%2?(p-y)%p:y));
    }
}

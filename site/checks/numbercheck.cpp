// two-sat miller-rabin pollard-rho bsgs quadratic-residue euclidean-like
TwoSAT sat(2);sat.add_clause(1,true,1,true);sat.add_clause(1,false,2,false);
auto a=sat.solve();assert(!a.empty()&&a[1]&&!a[2]);
TwoSAT no(1);no.add_clause(1,true,1,true);no.add_clause(1,false,1,false);assert(no.solve().empty());
for(int n=2;n<=3000;n++){
    int x=n;vector<ull> f;
    for(int p=2;p*p<=x;p++)while(x%p==0)f.push_back(p),x/=p;
    if(x>1)f.push_back(x);
    assert(miller_rabin(n)==(f.size()==1));
    assert(pollard_factor(n,73)==f);
    if(f.size()==1&&n<200)for(int i=0;i<n;i++){
        int r=sqrt_mod_prime(i,n);bool ok=false;
        for(int j=0;j<n;j++)ok|=(j*j%n==i);
        assert(ok?(r>=0&&r*r%n==i):r==-1);
    }
}
for(int m=2;m<=30;m++)for(int a=0;a<m;a++)for(int b=0;b<m;b++){
    int k=-1,v=1;ull sum=0;
    for(int i=0;i<=m;i++){if(v==b&&k<0)k=i;v=v*a%m;sum+=(a*i+b)/m;}
    assert(discrete_log(a,b,m)==k&&floor_sum(m+1,m,a,b)==sum);
}

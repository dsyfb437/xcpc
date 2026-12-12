// div-blocks exlucas congruence-equation bell
for(int it=0;it<1800;it++){
    ll n=pick(0,3200),sum=0,check=0;
    div_blocks(n,[&](ll l,ll r,ll q){sum+=(r-l+1)*q;});
    for(int i=1;i<=n;i++)check+=n/i;
    assert(sum==check);
    int m=pick(1,180),a=pick(-100,100),b=pick(-100,100);
    auto z=linear_congruence(a,b,m);
    int first=-1;
    for(int i=0;i<m;i++)if((a*i-b)%m==0){first=i;break;}
    assert(bool(z)==(first!=-1));
    if(z)assert(z->first==first && z->second==m/gcd(m,a));
    int k=pick(0,45);
    vector<int> p(k+1);
    p[0]=1%m;
    for(int i=1;i<=k;i++)for(int j=i;j>0;j--)p[j]=(p[j]+p[j-1])%m;
    int r=pick(0,k);
    assert(extended_lucas(k,r,m)==p[r]);
}
assert(bell_table(8,100000)==vector<int>({1,1,2,5,15,52,203,877,4140}));

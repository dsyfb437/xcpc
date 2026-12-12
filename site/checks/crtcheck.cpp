// crt excrt mod-pow
for(int it=0;it<5000;it++){
    ll a=pick(-100,100),b=pick(-100,100),m=pick(1,45),n=pick(1,45);
    ll x,y,g=exgcd(m,n,x,y);
    assert(g==gcd(m,n) && x*m+y*n==g);
    ll period=lcm(m,n),sol=-1;
    for(ll z=0;z<period;z++) if((z-a)%m==0 && (z-b)%n==0){sol=z;break;}
    auto ans=extended_crt({{a,m},{b,n}});
    assert(ans.has_value()==(sol!=-1));
    if(ans)assert(ans.value()==make_pair(sol,period));
    auto result=crt({a,b},{m,n});
    if(g==1)assert(result==make_pair(sol,period));
    else assert(result.second==0);
    ll val=1%m;
    for(int j=0;j<=20;j++){
        assert(mod_pow(a,j,m)==val);
        val=(val*a%m+m)%m;
    }
}

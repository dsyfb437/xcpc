// exgcd
for(ll a=-80;a<=80;++a) for(ll m=2;m<=150;m++){
    ll d=inv_mod(a,m);
    if(gcd(a,m)==1)assert((a*d%m+m)%m==1);
    else assert(d==-1);
    ll x,y;
    ll g=exgcd(abs(a),m,x,y);
    assert(g==gcd(a,m) && x*abs(a)+y*m==g);
}

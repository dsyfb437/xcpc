// bezout factorial-mod prime-counting primitive-root high-residue continued-fraction stern-brocot pell quadratic-field burnside inclusion-exclusion
for(int a=-17;a<=17;a++)for(int b=-17;b<=17;b++)for(int c=-5;c<=5;c++){
    if(a==0&&b==0)continue;
    auto z=bezout_solution(a,b,c);
    assert(bool(z)==(c%gcd(a,b)==0));
    if(z)assert(z->first*a+z->second*b==c);
}
assert(prime_count(0)==0&&prime_count(100)==25&&prime_count(1000000)==78498);
for(int p:{2,3,5,7,11,19,41,79}){
    PrimeFactorial fact(p);
    ull exp=0;int unit=1;
    for(int i=1;i<=300;i++){
        int x=i;while(x%p==0)x/=p,exp++;
        unit=unit*x%p;assert(fact.get(i)==make_pair(unit,exp));
    }
    int gen=primitive_root_prime(p),v=1;set<int> all;
    for(int i=1;i<p;i++)v=v*gen%p,all.insert(v);
    assert(int(all.size())==p-1&&v==1);
    for(int k=1;k<12;k++)for(int a=-2;a<p;a++){
        vector<int> exp;
        for(int x=0;x<p;x++){
            int y=1;for(int j=0;j<k;j++)y=y*x%p;
            if(y==(a%p+p)%p)exp.push_back(x);
        }
        assert(roots_mod_prime(a,k,p)==exp);
    }
}
for(ull a=1;a<=75;a++)for(ull b=1;b<=58;b++){
    auto terms=continued_fraction(a,b);auto c=convergents(terms);
    assert(c.back()==make_pair(a/gcd(a,b),b/gcd(a,b)));
    ull x=0,y=1,u=1,v=0;
    for(auto [dir,n]:stern_brocot_path(a,b)){
        if(dir=='L'){u+=n*x;v+=n*y;}
        else{assert(dir=='R');x+=n*u;y+=n*v;}
    }
    assert((x+u)*b==(y+v)*a);
}
assert(!pell_minimum(9)&&pell_minimum(2)==make_pair(3ULL,2ULL)&&pell_minimum(13)==make_pair(649ULL,180ULL));
QuadraticField f(5,2);
for(int a=0;a<5;a++)for(int b=0;b<5;b++)if(a||b){
    pii x={a,b};assert(f.multiply(x,f.inverse(x))==pii(1,0)&&f.power(x,24)==pii(1,0));
}
assert(burnside_orbits({16,2,4,2})==6);
for(int t=0;t<160;t++){
    vector<ll> ds={pick(1,15),pick(1,15),pick(1,15),pick(1,15)};
    ll count=0;for(int x=1;x<=100;x++)count+=any_of(ds.begin(),ds.end(),[x](ll d){return x%d==0;});
    assert(count_divisible(100,ds)==count);
}

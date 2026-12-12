// binary-search real-binary-search ternary-search discretization prefix-sum merge-sort two-pointers binary-lifting div int128
for (ll target : {LLONG_MIN, -1LL, 0LL, 1LL, LLONG_MAX}) {
    assert(first_true(LLONG_MIN, LLONG_MAX, [&](ll x){return x >= target;}) == target);
    assert(last_true(LLONG_MIN, LLONG_MAX, [&](ll x){return x <= target;}) == target);
}
for (int it=0; it<2000; ++it) {
    int n=pick(1,50), t=pick(-100,100);
    assert(ternary_max(-100,100,[&](ll x){return -(x-t)*(x-t);}) == t);
    assert(abs(ternary_max_real(-100,100,[&](ld x){return -abs(x-t);})-t)<1e-9L);
    assert(abs(real_first_true(-100,100,[&](ld x){return x>=t;})-t)<1e-9L);
    assert(abs(real_last_true(-100,100,[&](ld x){return x<=t;})-t)<1e-9L);
    vector<ll> a(n),ord;
    vector<int> b(n),to(n);
    for (int i=0;i<n;i++) {
        a[i]=pick(-10,10);
        b[i]=abs(a[i]);
        to[i]=pick(0,n-1);
    }
    auto ranks=discretize(a,ord);
    assert(restore(difference(a))==a);
    int inv=0, longest=0, limit=pick(0,60);
    for(int i=0;i<n;i++){
        assert(ord[ranks[i]-1]==a[i]);
        int sum=0;
        for(int j=i;j<n;j++){
            inv+=a[i]>a[j];
            sum+=b[j];
            if(sum<=limit) longest=max(longest,j-i+1);
        }
    }
    assert(count_inversions(a)==inv);
    assert(longest_window(b,limit)==longest);
    JumpTable jump(to,100);
    int k=pick(0,100), cur=0;
    for(int j=0;j<k;j++) cur=to[cur];
    assert(jump.go(0,k)==cur);
}
for(ll a=-150;a<=150;a++) for(ll b=-23;b<=23;b++) if(b){
    assert(floor_div(a,b)==floor((ld)a/b));
    assert(ceil_div(a,b)==ceil((ld)a/b));
    if(b>0) assert(floor_mod(a,b)==a-b*floor_div(a,b));
}
for(string s: {"0","-1","170141183460469231731687303715884105727","-170141183460469231731687303715884105728"}){
    i128 value;
    istringstream in(s);
    assert(in>>value);
    ostringstream out;
    out<<value;
    assert(out.str()==s);
}
for(string s: {"-","+","1A","170141183460469231731687303715884105728","-170141183460469231731687303715884105729"}){
    istringstream in(s);
    i128 value;
    assert(!(in>>value));
}

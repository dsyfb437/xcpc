// czt poly-inverse poly-log-exp poly-sqrt poly-divmod newton shift comp-rev elementary-functions multipoint-eval symbolic-method lagrange-inversion ogf-egf
constexpr int P=998244353;
for(int n:{7,33,65,129}){
    vector<int> a(n),b(n),x(n),ones(n,1);
    a[0]=1;a[1]=P-1;
    b[1]=1;b[2]=1;
    x[1]=1;
    assert(fps_inverse(a,n)==ones);
    assert(fps_exp(fps_log(a,n),n)==a);
    auto root=fps_sqrt({1,2,1},n).value();
    assert(root[0]==1 && root[1]==1 && count(root.begin()+2,root.end(),0)==n-2);
    auto inv=fps_revert(b,n);
    assert(fps_compose(b,inv,n)==x);
    assert(inverse_composition_coefficient(b,n-1)==inv[n-1]);
    assert(fps_power(a,2,n)[1]==P-2);
    assert(sequence_ogf(x,n)==ones && multiset_ogf(x,n)==ones);
    assert(egf_to_ogf(ogf_to_egf(b))==b);
    auto powers=binomial_convolution(ones,ones);
    for(int i=0,p=1;i<n;i++,p=2LL*p%P)assert(powers[i]==p);
    auto eval=[&](const vector<int> &f,ll z){
        ll val=0;
        for(auto it=f.rbegin();it!=f.rend();it++)val=(val*z+*it)%P;
        return val;
    };
    vector<int> f(n),xs(n);
    for(auto &v:f)v=pick(1,1000);
    iota(xs.begin(),xs.end(),0);
    auto ys=multipoint_eval(f,xs),shifted=polynomial_shift(f,5),cz=chirp_z(f,2,3,n);
    for(int i=0,q=2;i<n;i++,q=3LL*q%P){
        assert(ys[i]==eval(f,i) && eval(shifted,i)==eval(f,i+5));
        assert(cz[i]==eval(f,q));
    }
    auto [quot,rem]=poly_divmod(f,vector<int>(n/2,1));
    for(int i=0;i<n;i++)assert((eval(quot,i)*eval(vector<int>(n/2,1),i)+eval(rem,i))%P==ys[i]);
    auto calc=[&](vector<int> y,int size){
        y.resize(size);
        for(int &v:y)v=(v+P-1)%P;
        return make_pair(y,vector<int>{1});
    };
    assert(fps_newton(1,n,calc)==ones);
}

// bigint fraction loop-unroll kahan rand-technique simulated-annealing frac-programming lift-exponent numerical-integration wqs-binary-search
for (int trial=0; trial<2000; ++trial) {
    ll a=pick(0,1000000000), b=pick(1,1000000000);
    BigInt x(a),y(b);
    assert((x+y).str()==to_string(a+b));
    assert((x*y).str()==to_string(a*b));
    assert((x<y)==(a<b) && (x>=y)==(a>=b) && (x==y)==(a==b));
    Fraction f(a,b),g(b,a+1);
    assert((f<g)==(a*(a+1)<b*b));
    assert(f+g-g==f && f<=f && !(f!=f));
#ifdef __cpp_impl_three_way_comparison
    assert((x <=> y) == (a <=> b));
    assert((f <=> g) == (a*(a+1) <=> b*b));
    assert((x <=> BigInt(x.str())) == 0);
    assert((f <=> Fraction(2*a, 2*b)) == 0);
#endif
}
assert(BigInt("99999999999999999999999")>BigInt("10000000000000000000"));
assert(lte_difference(3,1,2,2)==3);
assert(lte_difference(ULLONG_MAX,1,2,2)==65);
assert(abs(adaptive_simpson([](ld x){return x*x;},0,3)-9)<1e-10L);
assert(abs(max_k_ratio({2,8,1},{1,2,1},2)-10.L/3)<1e-9L);
assert(sum_unrolled({1,2,3,4,5,6,7})==28);
assert(kahan_sum({1.,2.,3.})==6.);
vector<int> a{1,2,3,4,5};
assert(reservoir_sample(a.begin(),a.end(),2,rng).size()==2);
double decimals[] = {4., -2., 0.5};
assert(kahan_sum(decimals) == 2.5);
assert(sum_unrolled(array<int, 3>{2, 0, -1}) == 1);
#if __cplusplus >= 202002L
assert(sum_unrolled(span<const int>(a).subspan(1)) == 14);
assert(kahan_sum(span<const double>(decimals).first(2)) == 2.);
istringstream input("4 7 9");
auto stream = views::istream<int>(input);
assert(reservoir_sample(stream.begin(), stream.end(), 5, rng) == vector<int>({4,7,9}));
#endif
assert(simulated_annealing(10,10,1.0,0.01,rng,[](int v,auto &){return v-1;},[](int x){return x*x;})==0);
auto opt=[](ll p){
    __int128 score=0;
    int count=0;
    for(int v:{9,5,1})if(v>=p){score+=(__int128)v-p;++count;}
    return make_pair(score,count);
};
assert(wqs_max_exact(2,LLONG_MIN,LLONG_MAX,opt).value()==14);

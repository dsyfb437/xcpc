// ntt fft fwt
for(int it=0;it<600;it++){
    int n=pick(1,90),m=pick(1,90);
    vector<int> a(n),b(m);
    for(int &v:a)v=pick(0,1000);
    for(int &v:b)v=pick(0,1000);
    vector<ll> x(a.begin(),a.end()),y(b.begin(),b.end()),expected(n+m-1);
    for(int i=0;i<n;i++)for(int j=0;j<m;j++)expected[i+j]+=x[i]*y[j];
    assert(fft_multiply(x,y)==expected);
    auto c=ntt_multiply(a,b);
    for(int i=0;i<n+m-1;i++)assert(c[i]==expected[i]);
    n=1<<pick(0,6);
    a.resize(n);b.resize(n);
    for(auto op:{FwtOp::xor_op,FwtOp::or_op,FwtOp::and_op}){
        vector<int> ref(n);
        for(int i=0;i<n;i++)for(int j=0;j<n;j++){
            int k=op==FwtOp::xor_op?(i^j):op==FwtOp::or_op?(i|j):(i&j);
            ref[k]+=a[i]*b[j];
        }
        assert(bitwise_convolution(a,b,op)==ref);
    }
}

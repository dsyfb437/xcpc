// stirling partition vandermonde polya graph-enumeration bernoulli entringer eulerian-number
int mod=1000000007;
auto s=stirling_table(6,mod),f=stirling_table(6,mod,true);
assert(s[0][0]==1&&s[5][2]==15&&s[6][3]==90&&f[5][2]==50&&f[6][3]==225);
auto p=partition_table(40,mod);assert(p[0]==1&&p[10]==42&&p[40]==37338);
assert(vandermonde(4,6,3,mod)==120&&vandermonde(3,5,0,mod)==1);
for(int n=1;n<=9;n++){
    set<string> seen;
    for(int s=0;s<(1<<n);s++){
        string x=bitset<10>(s).to_string().substr(10-n),best=x;
        for(int k=0;k<n;k++){rotate(x.begin(),x.begin()+1,x.end());best=min(x,best);}
        seen.insert(best);
    }
    assert(rotation_necklaces(n,2,mod)==(int)seen.size());
}
auto h=connected_graph_counts(6,mod);
assert(h[1]==1&&h[2]==1&&h[3]==4&&h[4]==38&&h[5]==728&&h[6]==26704);
auto b=bernoulli_table(8,mod);
assert(b[0]==1&&2LL*b[1]%mod==mod-1&&6LL*b[2]%mod==1&&b[3]==0&&30LL*b[4]%mod==mod-1);
auto en=entringer_table(8,mod),eu=eulerian_table(8,mod);
for(int n=1;n<=8;n++){
    vector<int> q(n),ec(n),ac(n);iota(q.begin(),q.end(),0);
    do{
        bool ok=true;int down=0;
        for(int i=1;i<n;i++){int d=q[i]<q[i-1];down+=d;ok&=(i%2==d);}
        if(ok)ec[q[0]]++;
        ac[down]++;
    }while(next_permutation(q.begin(),q.end()));
    for(int i=0;i<n;i++)assert(en[n-1][i]==ec[i]&&eu[n][i]==ac[i]);
}

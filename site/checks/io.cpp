// fast-io custom-hash pbds
FILE *file=tmpfile();
assert(file);
vector<ll> v={LLONG_MIN,0,1,-1,LLONG_MAX};
for(int i=0;i<25000;i++)v.push_back(pick(-1000000000,1000000000));
{
    FastOutput out(file);
    for(ll x:v)out.write(x);
}
rewind(file);
FastInput in(file);
ll got;
for(ll x:v)assert(in.read(got) && got==x);
assert(!in.read(got));
fclose(file);
unordered_map<pair<int,int>,int,SplitMixHash> mp;
OrderedSet<int> os;
for(int i=0;i<10000;i++){
    os.insert(2*i);
    mp[{i,i+1}]=i;
}
for(int i=0;i<10000;i++){
    assert(mp.at({i,i+1})==i);
    assert(*os.find_by_order(i)==2*i && (int)os.order_of_key(2*i)==i);
}

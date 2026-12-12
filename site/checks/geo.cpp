// diameter segment-intersection
for(int it=0;it<3000;it++){
    vector<Point> p(pick(0,50));
    for(auto &v:p)v={pick(-20,20),pick(-20,20)};
    __int128 best=0;
    for(auto a:p)for(auto b:p){
        ll dx=a.x-b.x,dy=a.y-b.y;
        best=max(best,(__int128)dx*dx+dy*dy);
    }
    assert(diameter2(p)==best);
    int a=pick(-10,10),b=pick(a,10),c=pick(-10,10),d=pick(c,10);
    int overlap=min(b,d)-max(a,c);
    assert(segment_intersection({a,0},{b,0},{c,0},{d,0})==(overlap<0?0:overlap==0?1:2));
}
assert(segment_intersection({0,0},{2,2},{2,0},{0,2})==1);
assert(segment_intersection({0,0},{2,2},{2,0},{4,2})==0);
assert(diameter2({{1000000000000LL,0},{-1000000000000LL,0}})==(__int128)4000000000000LL*1000000000000LL);

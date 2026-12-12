// convex-hull rotating-calipers min-circle circle
for(int it=0;it<1000;it++){
    vector<Point> p(pick(1,40));
    vector<MecPoint> f;
    for(auto &pt:p){
        pt={pick(-15,15),pick(-15,15)};
        f.push_back({(ld)pt.x,(ld)pt.y});
    }
    auto c=minimum_enclosing_circle(f,437);
    for(auto pt:f)assert((pt-c.center).norm2()<=c.radius2+1e-8L);
    vector<pair<ll,ll>> h;
    for(auto pt:convex_hull(p))h.emplace_back(pt.x,pt.y);
    __int128 best=0;
    for(auto a:p)for(auto b:p)best=max(best,(a-b).norm2());
    assert(best==convex_diameter2(h));
    int r=pick(1,15),s=pick(1,15),d=pick(0,40);
    Circle a{{0,0},(ld)r},b{{(ld)d,0},(ld)s};
    auto points=circle_intersections(a,b);
    if(d==0 && r==s)assert(!points);
    else{
        int cnt=d>r+s || d<abs(r-s)?0:d==r+s || d==abs(r-s)?1:2;
        assert((int)points->size()==cnt);
        for(auto pt:*points){
            assert(abs((pt-a.center).norm()-r)<1e-8L);
            assert(abs((pt-b.center).norm()-s)<1e-8L);
        }
    }
    assert(abs(circle_overlap(a,b)-circle_overlap(b,a))<1e-8L);
}

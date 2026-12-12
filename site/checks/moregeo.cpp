// scanline nearest-points
for(int it=0;it<1300;it++){
    int n=pick(2,35);
    vector<pair<ll,ll>> pts;
    vector<array<ll,4>> rects;
    set<pair<int,int>> covered;
    for(int i=0;i<n;i++){
        pts.emplace_back(pick(-20,20),pick(-20,20));
        int x=pick(0,10),y=pick(0,10),a=pick(x,11),b=pick(y,11);
        rects.push_back({x,y,a,b});
        for(int u=x;u<a;u++)for(int v=y;v<b;v++)covered.emplace(u,v);
    }
    assert(rectangle_union_area(rects)==(__int128)covered.size());
    auto answer=closest_pair(pts);
    assert(answer);
    auto [d,u,v]=*answer;
    auto square=[](ll x){return x*x;};
    auto dist=[&](int i,int j){return square(pts[i].first-pts[j].first)+square(pts[i].second-pts[j].second);};
    assert(u!=v && dist(u,v)==d);
    for(int i=0;i<n;i++)for(int j=0;j<i;j++)assert(d<=dist(i,j));
}

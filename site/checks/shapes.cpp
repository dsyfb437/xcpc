// half-plane minkowski 3d-geometry pick triangulation random-incremental inversion berlekamp-massey lagrange linear-recurrence
auto hp=half_plane_intersection({{{0,0},{1,0}},{{3,0},{0,1}},{{3,2},{-1,0}},{{0,2},{0,-1}}},10);
auto eq=[](ld a,ld b){return abs(a-b)<1e-8L;};
assert(hp.size()==4);ld area=0;
for(int i=0;i<4;i++){auto a=hp[i],b=hp[(i+1)%4];area+=a.x*b.y-b.x*a.y;}
assert(eq(area,12));
assert(half_plane_intersection({{{0,3},{1,0}},{{0,1},{-1,0}}},10).empty());
using Point=pair<ll,ll>;
vector<Point> rect={{0,0},{3,0},{3,2},{0,2}};
auto sum=minkowski_sum(rect,rect);sort(sum.begin(),sum.end());
assert(sum==vector<Point>({{0,0},{0,4},{6,0},{6,4}}));
Point3 o{0,0,0},a{1,0,0},b{0,1,0},c{0,0,1};
assert(eq(a.cross(b).dot(c),1)&&eq(abs(signed_tetrahedron_volume(o,a,b,c))*6,1));
assert(eq(point_plane_distance(o,c,c),1)&&eq(line_plane_intersection(o,c,c,c)->z,1)&&!line_plane_intersection(o,b,c,c));
auto [in,bound]=pick_lattice_points(rect);
assert(in==2&&bound==10);
auto tri=triangulate_polygon(rect);assert(tri.size()==2);
auto x=linear_program_2d({{1,0,3},{0,1,2}},1,1,10,123);
assert(x&&eq(x->first,3)&&eq(x->second,2));
assert(!linear_program_2d({{1,0,1},{-1,0,-2}},1,1,10,123));
auto inv=invert_point({4,0},{0,0},2);
assert(inv&&eq(inv->x,1)&&!invert_point({0,0},{0,0},2));
assert(holds_alternative<InversionCircle>(invert_line({{1,0},2},{0,0},2)));
assert(holds_alternative<InversionLine>(invert_circle({{1,0},1},{0,0},2)));
int mod=1009;vector<int> fib={0,1};
for(int i=2;i<=500;i++)fib.push_back((fib[i-1]+fib[i-2])%mod);
auto co=berlekamp_massey(fib,mod);assert(co==vector<int>({1,1}));
for(int i=0;i<=500;i++){
    assert(linear_recurrence({0,1},co,i,mod)==fib[i]);
    assert(lagrange_eval({0,2,4},{1,5,17},i,mod)==(i*i+1)%mod);
    assert(lagrange_consecutive({1,2,5},i,mod)==(i*i+1)%mod);
}

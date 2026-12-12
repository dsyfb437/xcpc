// point
for(int i=0;i<5000;i++){
    Point a{pick(-1000,1000),pick(-1000,1000)},b{pick(-1000,1000),pick(-1000,1000)};
    assert((a^b)==a.x*b.y-b.x*a.y);
    assert(a*b==a.x*b.x+a.y*b.y);
    assert((a+b)-a==b);
    assert(a.norm2()==a*a);
}

// search-bidirectional-bfs search-astar search-ida-star search-dlx search-alpha-beta search-iterative-deepening search-heuristic search-backtracking
vector<vector<int>> g={{1},{0,2,3},{1,4},{1},{2},{}};
vector<int> expected={0,1,2,4};
assert(bidirectional_bfs(g,g,0,4)==expected&&bidirectional_bfs(g,g,0,5).empty());
assert(iddfs_path(g,0,4,3)==expected&&iddfs_path(g,0,4,2).empty());
auto nexts=[&](int x){return g[x];};auto zero=[](int){return 0;};
assert(ida_star_path(0,4,3,nexts,zero)==expected&&ida_star_path(0,4,2,nexts,zero).empty());
assert(beam_search(0,16,3,nexts,[](int x){return x==4;},zero)==4);
vector<vector<pair<int,ll>>> graph={{{1,2},{2,10}},{{2,3}},{},{}};
auto a=astar_path(graph,0,2,zero);
assert(a&&a->first==5&&a->second==vector<int>({0,1,2})&&!astar_path(graph,2,3,zero));
DancingLinks dl(4);dl.add_row(7,{0,2});dl.add_row(2,{1,3});dl.add_row(1,{1,2});
auto sol=dl.solve();assert(sol);sort(sol->begin(),sol->end());assert(*sol==vector<int>({2,7}));
DancingLinks no(2);no.add_row(1,{0});assert(!no.solve());
assert(alpha_beta({{1,2},{3,4},{5,6},{},{},{},{}},{0,0,0,4,7,2,9},0)==4);
int count=0;
enumerate_n_queens(8,[&](const vector<int>& c){
    count++;for(int i=0;i<8;i++)for(int j=0;j<i;j++)assert(c[i]!=c[j]&&abs(c[i]-c[j])!=i-j);
});
assert(count==92);

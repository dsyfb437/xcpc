// ring-count hamilton general-weight-matching max-clique bitmask-dp dp-of-dp
for(int n=1;n<=8;n++){
    vector<vector<int>> g(n,vector<int>(n,1));
    vector<vector<ll>> weight(n,vector<ll>(n,1));
    for(int i=0;i<n;i++)g[i][i]=0;
    assert(maximum_clique(g).size()==size_t(n));
    assert(hamilton_path(g).size()==size_t(n));
    assert(hamilton_path(g,true).size()==size_t(n>=3?n:0));
    assert(weighted_matching(weight).first==n/2);
    assert(assignment_dp(g)==0);
    ull expected=0,permutations=1;
    for(int k=1;k<=n;k++){
        permutations*=n-k+1;
        if(k>=3)expected+=permutations/(2*k);
    }
    assert(count_simple_cycles(g)==expected);
}
assert(lcs_length_counts("ab","ab",2,1000)==vector<int>({0,3,1}));

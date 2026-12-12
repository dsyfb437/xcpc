// random hill-climbing expression-eval main-element fsm 15-puzzle job-order
rng.seed(1212437);
for(int i=0;i<1000;i++){auto x=rand_ll(-4,5);auto y=rand_real(-1,2);assert(-4<=x&&x<=5&&-1<=y&&y<2);}
assert(hill_climb(8,20,[](int x){return vector<int>{x-1,x+1};},[](int x){return x*x;})==0);
assert(evaluate_expression("2 * -(3+4) + 9/2")==-10);
bool caught=false;try{evaluate_expression("3/0");}catch(const exception&){caught=true;}assert(caught);
assert(majority_element(vector<int>{2,2,3})==2&&!majority_element(vector<int>{2,1,1,2}));
FiniteAutomaton<2> dfa(2);dfa.next[0]={1,0};dfa.next[1]={0,1};dfa.accept[1]=true;
assert(dfa.accepts("baaab")&&!dfa.accepts("aabb")&&!dfa.accepts("c"));
array<int,16> puzzle={1,2,3,4,5,6,7,8,9,10,11,12,13,14,0,15};
auto ans=solve_15_puzzle(puzzle,4);assert(ans&&ans->size()==1);
swap(puzzle[0],puzzle[1]);assert(!solve_15_puzzle(puzzle,10));
for(int t=0;t<120;t++){
    int n=pick(1,7);vector<pair<ll,ll>> jobs(n);
    for(auto& [a,b]:jobs){a=pick(1,10);b=pick(0,7);}
    vector<int> perm(n);iota(perm.begin(),perm.end(),0);
    auto cost=[&](const vector<int>& order){
        ll sum=0,x=0;for(int i:order){x+=jobs[i].first;sum+=x*jobs[i].second;}return sum;
    };
    ll best=cost(smith_job_order(jobs));do{assert(cost(perm)>=best);}while(next_permutation(perm.begin(),perm.end()));
}

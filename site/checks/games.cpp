// wythoff staircase-nim anti-nim game-dp zero-sum partizan
bool win[101][101]={};
for(int a=0;a<=100;a++)for(int b=0;b<=100;b++){
    for(int i=1;i<=a;i++)win[a][b]|=!win[a-i][b];
    for(int i=1;i<=b;i++)win[a][b]|=!win[a][b-i];
    for(int i=1;i<=min(a,b);i++)win[a][b]|=!win[a-i][b-i];
    assert(wythoff_first_wins(a,b)==win[a][b]);
}
assert(wythoff_first_wins(ULLONG_MAX,ULLONG_MAX));
assert(wythoff_first_wins(0,ULLONG_MAX));
for(bool stair:{false,true}){
    map<vector<ll>,bool> memo;
    auto game=[&](auto &&self,vector<ll> x)->bool{
        if(memo.count(x))return memo.at(x);
        if(x==vector<ll>(3))return !stair;
        for(int i=0;i<3;i++)for(int j=1;j<=x[i];j++){
            auto y=x;y[i]-=j;
            if(stair&&i)y[i-1]+=j;
            if(!self(self,y))return memo[x]=true;
        }
        return memo[x]=false;
    };
    for(int a=0;a<9;a++)for(int b=0;b<9;b++)for(int c=0;c<9;c++){
        bool ans=stair?staircase_first_wins({9,a,b,c}):misere_nim_first_wins({a,b,c});
        assert(ans==game(game,{a,b,c}));
    }
}
for(int it=0;it<700;it++){
    int n=pick(1,10);
    vector<vector<int>> L(n),R(n);
    vector<vector<pair<int,ll>>> moves(n);
    for(int i=1;i<n;i++)for(int j=0;j<i;j++){
        if(pick(0,1))L[i].push_back(j);
        if(pick(0,1))R[i].push_back(j);
        if(pick(0,1))moves[i].emplace_back(j,pick(-8,8));
    }
    auto w=game_win_states(L);
    auto s=zero_sum_scores(moves);
    auto r=partizan_outcomes(L,R);
    auto play=[&](auto &&self,int i,bool left,bool same)->bool{
        for(int j:(left||same?L[i]:R[i]))if(!self(self,j,!left,same))return true;
        return false;
    };
    auto score=[&](auto &&self,int i,bool first)->ll{
        if(moves[i].empty())return 0;
        ll z=first?-100000:100000;
        for(auto [j,v]:moves[i]){
            ll next=self(self,j,!first);
            z=first?max(z,v+next):min(z,next-v);
        }
        return z;
    };
    for(int i=0;i<n;i++){
        assert(play(play,i,true,true)==w[i]);
        assert(play(play,i,true,false)==r[i].left_starts);
        assert(play(play,i,false,false)!=r[i].right_starts);
        assert(score(score,i,true)==s[i]);
    }
}

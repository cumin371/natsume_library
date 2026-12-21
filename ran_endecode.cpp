//ranrengus assyuku to kano nan ika
vector<pair<char,ll>> ran_encode(string S){
    vector<pair<char,ll>> res;
    ll K=S.sz(),comb=0;
    char curchar='*';
    for(ll i=0;i<K;i++){
        if(S[i]!=curchar){
            if(i!=0) res.pb({curchar,comb});
            curchar=S[i],comb=1;
        }else comb++;
    }
    res.pb({curchar,comb});
    return res;
}
string ran_decode(vector<pair<char,ll>> data){
    string S="";
    for(auto[a,b]:data){
        for(ll i=0;i<b;i++){
            S+=a;
        }
    }
    return S;
}

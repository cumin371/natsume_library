vector<ll> LIS(vector<ll> A,vector<ll> &B){//BはA[i]でおわったときの最大長
    ll N=A.sz();
    B.resize(N);
    vector<ll> DP(N,Inf);
    for(ll i=0;i<N;i++){
        auto It=lower_bound(ALL(DP),A[i]);
        *It=A[i];
        B[i]=It-DP.begin()+1;
    }
    return DP;
}
vector<ll> LDS(vector<ll> A,vector<ll> &B){
    ll N=A.sz();
    B.resize(N);
    vector<ll> C=A;
    for(auto &v:C)v*=-1;
    vector<ll> DP(N,Inf);
    for(ll i=0;i<N;i++){
        auto It=lower_bound(ALL(DP),C[i]);
        *It=C[i];
        B[i]=It-DP.begin()+1;
    }
    return DP;
}

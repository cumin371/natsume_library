template<
    class T,
    class S,
    class F,
    auto op,
    auto e,
    auto calc
>
struct SegVec{
    vector<vector<T>> node;
    vector<vector<T>> nodeSum;
    ll n,sz,log;

    SegVec() : SegVec(0){}
    SegVec(ll N) : SegVec(vector<T>(N,T{})){}

    SegVec(const vector<T>& vec) : n(vec.size()){
        sz=1;
        log=0;
        while(n>sz){
            sz*=2;
            log++;
        }

        node.resize(2*sz);
        nodeSum.resize(2*sz);

        for(ll i=0;i<n;i++){
            node[sz+i].push_back(vec[i]);
        }

        for(ll i=sz-1;i>0;i--){
            auto& L=node[i*2];
            auto& R=node[i*2+1];

            node[i].resize(L.size()+R.size());

            merge(
                L.begin(),L.end(),
                R.begin(),R.end(),
                node[i].begin()
            );
        }

        for(ll i=2*sz-1;i>0;i--){
            nodeSum[i].resize(node[i].size()+1,T{});

            for(ll j=0;j<(ll)node[i].size();j++){
                nodeSum[i][j+1]=nodeSum[i][j]+node[i][j];
            }
        }
    }

    S get(ll l,ll r,const F& x) const{
        assert(0<=l && l<=r && r<=n);

        S L=e(),R=e();

        l+=sz;
        r+=sz;

        while(l<r){
            if(l&1){
                L=op(L,calc(node[l],nodeSum[l],x));
                l++;
            }
            if(r&1){
                r--;
                R=op(calc(node[r],nodeSum[r],x),R);
            }
            l>>=1;
            r>>=1;
        }

        return op(L,R);
    }

    S all_get(const F& x) const{
        return calc(node[1],nodeSum[1],x);
    }
};
//使用例
using T=ll;
using S=ll;
using F=ll;

S op(S a,S b){
    return a+b;
}

S e(){
    return 0;
}

S calc(
    const vector<T>& a,
    const vector<T>& sum,
    const F& x
){
    ll k=lower_bound(ALL(a),x)-a.begin();
    ll n=a.size();

    return x*k-sum[k]
          +sum[n]-sum[k]-x*(n-k);
}

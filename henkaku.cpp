#include <bits/stdc++.h>
#include <atcoder/all>
#include <ranges>
using namespace std;
using namespace atcoder;
//loop
#define REP(i, n) for (ll i = 0; i < (ll)(n); i++)
//vector
#define ALL(A) A.begin(), A.end()
#define RV(A) reverse(ALL(A))
#define RALL(A) A.rbegin(), A.rend()
#define SORT(A) sort(ALL(A))
#define RSORT(A) sort(RALL(A))
template<class T> inline void getSum(T& a,vector<T> b) {for(auto v:b) a+=v;}
//input
template<class T> inline void input(T& a) { cin >> a; }
template<class T> inline void input_li(T& a) {for(auto &ob:a) cin >> ob;}
template<class... T> inline void input(T&... a) { ((cin >> a), ...); }
//output
#define Yes(bo)  cout << ((bo) ? "Yes":"No") << endl
#define YES(bo)  cout << ((bo) ? "YES":"NO") << endl
#define yes(bo)  cout << ((bo) ? "yes":"no") << endl
#define Taka(bo) cout << ((bo) ? "Takahashi":"Aoki") << endl
//other
#define pb push_back
#define pf push_front
#define ppb pop_back
#define ppf pop_front
#define sz size
#define is insert
#define ps push
#define tp top
#define ft front
#define pp pop
template<class T> inline bool chmax(T& a, T b) { if (a < b) { a = b; return 1; } return 0;}
template<class T> inline bool chmin(T& a, T b) { if (a > b) { a = b; return 1; } return 0;}
//const
#define I_MAX   2147483647
#define I_MIN   -2147483647
#define UI_MAX  4294967295
#define LL_MAX  9223372036854775807
#define LL_MIN  -9223372036854775808
#define ULL_MAX 18446744073709551615
#define Inf     1LL<<60
//type
using ll      = long long;
using ull     = unsigned long long;
using ld      = long double;
using Pair    = pair<ll,ll>;
using vll     = vector<ll>;
using mint    = modint998244353;
using mint1   = modint1000000007;
using Graph_n = vector<vector<ll>>;
using Graph_w = vector<vector<Pair>>;
using Graph_s = vector<set<ll>>; //this type can erase edges
using Graph_e = vector<pair<ll,ll>>;
using Edges_n = vector<pair<ll,ll>>;
using Edges_w = vector<array<ll,3>>;
using Stack_l = stack<ll>;
using Queue_l = queue<ll>;
using Deque_l = deque<ll>;
using Prque_g = priority_queue<ll,vector<ll>,greater<ll>>;
using Prque_l = priority_queue<ll>;
//debug
#ifdef _DEBUG
    #define debug(x)    cerr << "dbg_var : " << #x << ": " << x << endl
    #define debug2(x,y) cerr << "dbg_var : " << #x << ": " << x  << " "<< #y << ": " << y << endl
    #define debug3(x,y,z) cerr << "dbg_var : " << #x << ": " << x << " "<< #y << ": " << y << " " <<  #z << ": " << z <<endl
    #define debug_v(x)  cerr << "dbg_vect: " << #x << ": "; for(auto v:x) cerr << v << " "; cerr << endl
    #define debug_s(x)  cerr << "dbg_set : " << #x << ": {"; for(auto v:x) cerr << v << ","; cerr << "}" << endl
    #define debug_p(x)  cerr << "dbg_pair: " << #x << "Fir: " << x.first << " Sec: " << x.second << endl
    #define debug_m(x)  cerr << "dbg_map : " << #x << ": "; for(auto Ite1:x)cerr << "key: " << Ite1.first << " : " << Ite1.second << ", "; cerr<< endl
    #define debug_l()   cerr << "======================================" << endl
#else
    #define debug(x)
    #define debug2(x,y)
    #define debug3(x,y,z)
    #define debug_v(x)
    #define debug_s(x)
    #define debug_p(x)
    #define debug_m(x)
    #define debug_l()
#endif
ll GCD(ll a, ll b) {if (b == 0) return a;else return GCD(b, a % b);}
ll LCM(ll a, ll b) {return a * b/GCD(a , b);}
/*zahyou to ka*/
bool poich(ll P,ll Q){return(0<=P&&P<Q);}
bool poich2(ll i,ll j,ll H,ll W){return(poich(j,W)&&poich(i,H));}
vector<Pair> dxy{{1,0},{-1,0},{0,1},{0,-1}};
//https://algo-logic.info/calc-pow/
ll dpow(ll x, ll n,ll mod) {
    ll ret = 1;
    while (n > 0) {
        if (n & 1) ret = ret * x % mod;
        x = x * x % mod;
        n >>= 1;
    }
    return ret;
}
ll chd21(ll N,ll i,ll j){
    return N*i+j;
}
Pair chd12(ll N,ll X){
    return {X/N,X%N};
}
vector<ll> MakePrime(long long MAX_N){
    vector<long long> Isprime,Prime;
    Isprime.resize(MAX_N+2,true);
    Isprime[0]=false;
    Isprime[1]=false;
    for(long long i=2;i*i<=MAX_N;i++){
        if(Isprime[i]){
            for(long long j=i*i;j<=MAX_N;j+=i)Isprime[j]=false;
        }
    }
    for(long long i=0;i<MAX_N;i++)if(Isprime[i])Prime.push_back(i);
    return Prime;
}
vector<ll> normal_bfs(vector<vector<ll>> graph,ll s=0){
    vector<ll> dist(graph.size(),Inf);
    dist[s]=0;
    queue<ll> que;
    que.push(s);
    while(!que.empty()){
        ll a=que.front();que.pop();
        for(auto v:graph[a]){
            if(dist[v]==Inf){
                dist[v]=dist[a]+1;
                que.push(v);
            }
        }
    }
    return dist;
}
template<class T>
struct comb{
    public:
    comb():comb(10000000){}
    comb(ll N):A(N,1),B(N,1){
        for(ll i=0;i<N;i++){
            A[i+1]=A[i]*(i+1);
            B[i+1]=1/A[i+1];
        }
    }
    T nCk1(ll n,ll k){
        
        if(n<0||k<0||n-k<0)return (T)0;
        return A[n]*B[k]*B[n-k];
    }
    T nPk1(ll n,ll k){
        
        if(n<0||k<0||n-k<0)return (T)0;
        return A[n]*B[k];
    }
    T nCk2(ll n,ll k){
        T res=1;
        for(ll i=k+1;i<=n;i++){
            res*=i;
        }
        for(ll i=0;i<=n-k;i++){
            res/=i;
        }
        return res;
    }
    vector<T> A;
    vector<T> B;
};
/*
仕様、この偏角ソート関数は、12時から時計回りにソートしてます(Y軸（Y>0）は最後に来ます)
個人用なので壊れてるかもしれません
*/
bool henkaku_hikaku(array<ll,2> a,array<ll,2> b){
    auto pos4= [&](ll x,ll y){
        if(x==0&&y==0){
            return 5;
        }
        if(x>0&&y>=0){
            return 0;
        }
        if(y<0&&x>=0){
            return 1;
        }
        if(x<0&&y<=0){
            return 2;
        }
        if(y>0&&x<=0){
            return 3;
        }
        return 1;
    };
    ll apos=pos4(a[0],a[1]),bpos=pos4(b[0],b[1]);
    if(apos==bpos && apos!=5){
        if(apos==0){
            return a[1]*b[0]>b[1]*a[0];
        }
        if(apos==1){
            return a[0]*b[1]<b[0]*a[1];
        }
        if(apos==2){
            return a[1]*b[0]>b[1]*a[0];
        }
        if(apos==3){
            return a[0]*b[1]<b[0]*a[1];
        }
    }else{
        return apos<bpos;
    }
    return false;
}
bool henkaku_hikaku2(array<ll,2> a,array<ll,2> b){//頂点
    auto pos4= [&](ll x,ll y){
        if(x==0&&y==0){
            return 5;
        }
        if(x>0&&y>=0){
            return 0;
        }
        if(y<0&&x>=0){
            return 1;
        }
        if(x<0&&y<=0){
            return 2;
        }
        if(y>0&&x<=0){
            return 3;
        }
        return -1;
    };
    ll apos=pos4(a[0],a[1]),bpos=pos4(b[0],b[1]);
    if(apos==bpos && apos!=5){
        if(apos==0){
            return a[1]*b[0]>=b[1]*a[0];
        }
        if(apos==1){
            return a[0]*b[1]<=b[0]*a[1];
        }
        if(apos==2){
            return a[1]*b[0]>=b[1]*a[0];
        }
        if(apos==3){
            return a[0]*b[1]<=b[0]*a[1];
        }
    }else{
        return apos<bpos;
    }
    return false;
}
ll henkaku_lower_bound(vector<array<ll,2>> seq,array<ll,2> point){
    ll P=seq.size();
    ll l=0,r=P;
    while(r-l>1){
        ll mid=(l+r)/2;
        if(henkaku_hikaku(seq[mid],point)){
            l=mid;
        }else{
            r=mid;
        }
    }
    return l;
}
ll henkaku_upper_bound(vector<array<ll,2>> seq,array<ll,2> point){
    ll P=seq.size();
    ll l=0,r=P;
    while(r-l>1){
        ll mid=(l+r)/2;
        if(henkaku_hikaku2(seq[mid],point)){
            l=mid;
        }else{
            r=mid;
        }
    }
    return l;
}
void solve(){
    ll N;cin >> N;
    vector<array<ll,2>> vec(N);
    for(auto &v:vec)cin >> v[0] >> v[1];
    sort(ALL(vec),henkaku_hikaku);
    array<ll,2> points{3,-4};
    debug(henkaku_lower_bound(vec,points));
    debug(henkaku_upper_bound(vec,points));
    for(auto[a,b]:vec){
        debug2(a,b);
    }
}
int main(){
    ll T=1;
    while(T--){
        solve();
    }
    return 0;
}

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
//type
using ll      = long long;
using ull     = unsigned long long;
using ld      = long double;
using Pair    = pair<ll,ll>;
using vll     = vector<ll>;
using mint    = modint998244353;
using mint1   = modint1000000007;
const ll Inf = 1LL << 60;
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
ll getSum(vector<ll> b) {ll res=0;for(auto v:b){res+=v;}return res;}
ll GCD(ll a, ll b) {if (b == 0) return a;else return GCD(b, a % b);}
ll LCM(ll a, ll b) {ll d=GCD(a,b);return (a/d)*(b/d)*d;}
/*zahyou to ka*/
bool poich(ll P,ll Q){return(0<=P&&P<Q);}
bool poich2(ll i,ll j,ll H,ll W){return(poich(j,W)&&poich(i,H));}
ll chd21(ll N,ll i,ll j){
    return N*i+j;
}
Pair chd12(ll N,ll X){
    return {X/N,X%N};
}
//input
template <class T>
void input_v(vector<T> &vec){
    for(auto &v:vec)cin >> v;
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
template<class T>
struct comb{
    public:
    comb():comb(10000000){}
    comb(ll N):A(N+1,1),B(N+1,1){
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
        return A[n]*B[n-k];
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
vector<array<ll,2>> totu_cover(vector<array<ll,2>> points){
    vector<array<ll,2>> p=points; 
    sort(p.begin(),p.end());
    ll N=p.size();
    auto func=[&](bool bo){
        stack<array<ll,2>> st;
        queue<array<ll,2>> que;
        ll k=2*bo-1;
        for(ll i=N-1;i>=0;i--){
            que.push(p[i]);
        }
        while(!que.empty()){
            auto v=que.front();
            if(st.size()<2){
                st.push(v);
                que.pop();
            }else{
                auto o=st.top();st.pop();
                auto t=st.top();
                auto[a,b]=t;
                auto[c,d]=o;
                auto[e,f]=v;
                if((f-b)*(a-c)*k>(d-b)*(a-e)*k){
                    continue;
                }else{
                    st.push(o);
                    st.push(v);
                    que.pop();
                }
            }
        }
        vector<array<ll,2>> res;
        while(!st.empty()){
            res.push_back(st.top());
            st.pop();
        }
        return res;
    };
    auto v=func(1);
    auto u=func(0);
    ll vn=v.size(),un=u.size();
    vector<array<ll,2>> ans;
    set<array<ll,2>> cot;
    for(ll i=vn-1;i>=0;i--){
        ans.push_back(v[i]);
        cot.insert(v[i]);
    }
    for(ll i=0;i<un;i++){
        if(!cot.count(u[i])){
            ans.push_back(u[i]);
        }
        cot.insert(u[i]);
    }
    return ans;
}
struct LCAEdge {
    long long to;
};
using LCAGraph = vector<vector<LCAEdge>>;
struct LCA {
    vector<vector<int>> parent;  // parent[k][u]:= u の 2^k 先の親
    vector<int> dist;            // root からの距離
    LCA(const LCAGraph &G, int root = 0) { init(G, root); }
    // 初期化
    void init(const LCAGraph &G, int root = 0) {
        int V = G.size();
        int K = 1;
        while ((1 << K) < V) K++;
        parent.assign(K, vector<int>(V, -1));
        dist.assign(V, -1);
        dfs(G, root, -1, 0);
        for (int k = 0; k + 1 < K; k++) {
            for (int v = 0; v < V; v++) {
                if (parent[k][v] < 0) {
                    parent[k + 1][v] = -1;
                } else {
                    parent[k + 1][v] = parent[k][parent[k][v]];
                }
            }
        }
    }
    // 根からの距離と1つ先の頂点を求める
    void dfs(const LCAGraph &G, int v, int p, int d) {
        parent[0][v] = p;
        dist[v] = d;
        for (auto e : G[v]) {
            if (e.to != p) dfs(G, e.to, v, d + 1);
        }
    }
    int query(int u, int v) {
        if (dist[u] < dist[v]) swap(u, v);  // u の方が深いとする
        int K = parent.size();
        // LCA までの距離を同じにする
        for (int k = 0; k < K; k++) {
            if ((dist[u] - dist[v]) >> k & 1) {
                u = parent[k][u];
            }
        }
        // 二分探索で LCA を求める
        if (u == v) return u;
        for (int k = K - 1; k >= 0; k--) {
            if (parent[k][u] != parent[k][v]) {
                u = parent[k][u];
                v = parent[k][v];
            }
        }
        return parent[0][u];
    }
    ll getdist(int u,int v){
        return dist[u]+dist[v]-2*dist[query(u,v)];
    }
};
struct Edge{
    Edge(ll t) : to(t){}
    ll to;
};
struct WeightEdge{
    public:
    WeightEdge(ll t,ll c) : to(t),cost(c) {}
    ll to,cost;
    bool operator<(const WeightEdge &other)const{
        return cost<other.cost;
    }
    bool operator>(const WeightEdge &other)const{
        return cost>other.cost;
    }
    bool operator<=(const WeightEdge &other)const{
        return cost<=other.cost;
    }
    bool operator>=(const WeightEdge &other)const{
        return cost>=other.cost;
    }
};
//Graph
struct Graph{
    ll N;
    vector<vector<Edge>> graph;
    Graph(ll n){
        init(n);
    }
    void init(ll n){
        N=n;
        graph.resize(n);
    }
    void addedge(ll u,ll v){
        graph[u].push_back(Edge(v));
    }
    int size(){
        return N;
    }
    int jisuu(int p){
        return graph[p].size();
    }
};
struct WeightGraph{
    
    ll N;
    vector<vector<WeightEdge>> graph;
    WeightGraph(ll n){
        init(n);
    }
    void init(ll n){
        N=n;
        graph.resize(n);
    }
    void addedge(ll u,ll v,ll c){
        graph[u].push_back(WeightEdge(v,c));
    }
    int size(){
        return N;
    }
    int jisuu(int p){
        return graph[p].size();
    }
};
//algoeithm
vector<ll> normal_bfs(Graph graph,ll s=0){
    vector<ll> dist(graph.size(),Inf);
    dist[s]=0;
    queue<ll> que;
    que.push(s);
    while(!que.empty()){
        ll a=que.front();que.pop();
        for(auto v:graph.graph[a]){
            if(dist[v.to]==Inf){
                dist[v.to]=dist[a]+1;
                que.push(v.to);
            }
        }
    }
    return dist;
}
vector<ll> multi_start_bfs(Graph graph,vector<ll> starts){
    vector<ll> dist(graph.size(),Inf);
    queue<ll> que;
    for(auto s:starts){
        que.push(s);
        dist[s]=0;
    }
    while(!que.empty()){
        ll a=que.front();que.pop();
        for(auto v:graph.graph[a]){
            if(dist[v.to]==Inf){
                dist[v.to]=dist[a]+1;
                que.push(v.to);
            }
        }
    }
    return dist;
}
vector<ll> normal_dijk(WeightGraph graph,ll s=0){
    vector<ll> dist(graph.size(),Inf);
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> que;
    que.push({0,s});
    while(!que.empty()){
        auto[a,b]=que.top();que.pop();
        if(dist[b]<=a)continue;
        dist[b]=a;
        for(auto f:graph.graph[b]){
            if(dist[f.to]>a+f.cost){
                que.push({a+f.cost,f.to});
            }
        }
    }
    return dist;
}
vector<ll> multi_start_dijk(WeightGraph graph,vector<ll> starts){
    vector<ll> dist(graph.size(),Inf);
    priority_queue<pair<ll,ll>,vector<pair<ll,ll>>,greater<pair<ll,ll>>> que;
    for(auto v:starts){
        que.push({0,v});
    }
    while(!que.empty()){
        auto[a,b]=que.top();que.pop();
        if(dist[b]<=a)continue;
        dist[b]=a;
        for(auto f:graph.graph[b]){
            if(dist[f.to]>a+f.cost){
                que.push({a+f.cost,f.to});
            }
        }
    }
    return dist;
}
pair<bool,vector<ll>> bellmanford01(WeightGraph graph,ll s=0){//どこかしらの負の閉路検出
    ll N=graph.size();
    vector<ll> dist(N,Inf);
    dist[s]=0;
    bool MINUSLOOP=false;
    for(ll i=0;i<=N;i++){
        for(ll j=0;j<N;j++){
            if(dist[j]==Inf)continue;
            for(WeightEdge v:graph.graph[j]){
                if(i==N){
                    if(dist[v.to]>dist[j]+v.cost){
                        MINUSLOOP=true;
                    }
                }
                dist[v.to]=min(dist[v.to],dist[j]+v.cost);
            }
        }
    }
    return make_pair(MINUSLOOP,dist);
}
pair<bool,vector<ll>> bellmanford02(WeightGraph graph,ll s=0,ll l=0){//負の閉路から特定の頂点にたどり着けるか検出
    ll N=graph.size();
    vector<ll> dist(N,Inf);
    dist[s]=0;
    Graph foo(N);
    for(ll i=0;i<N;i++){
        for(auto v:graph.graph[i]){
            foo.addedge(v.to,i);
        }
    }
    vector<ll> AbleArrive(N,0);
    auto qux=normal_bfs(foo,l);
    for(ll i=0;i<graph.size();i++){
        if(qux[i]!=Inf){
            AbleArrive[i]=1;
        }
    }
    bool MINUSLOOP=false;
    for(ll i=0;i<=N;i++){
        for(ll j=0;j<N;j++){
            if(dist[j]==Inf)continue;
            for(WeightEdge v:graph.graph[j]){
                if(i==N&&AbleArrive[v.to]){
                    if(dist[v.to]>dist[j]+v.cost){
                        MINUSLOOP=true;
                    }
                }
                dist[v.to]=min(dist[v.to],dist[j]+v.cost);
            }
        }
    }
    return make_pair(MINUSLOOP,dist);
}
vector<vector<ll>> warshallfloyd(WeightGraph graph){
    ll N=graph.size();
    vector<vector<ll>> dist(N,vector<ll>(N,Inf));
    for(ll i=0;i<N;i++){
        dist[i][i]=0;
    }
    for(ll i=0;i<N;i++){
        for(auto e:graph.graph[i]){
            chmin(dist[i][e.to],e.cost);
        }
    }
    for(ll k=0;k<N;k++){
        for(ll i=0;i<N;i++){
            for(ll j=0;j<N;j++){
                chmin(dist[i][j],dist[i][k]+dist[k][j]);
            }
        }
    }
    return dist;
}
// https://ei1333.github.io/library/structure/segment-tree/persistent-segment-tree.hpp.html
template <typename Monoid>
struct PersistentSegmentTree {
  using S = typename Monoid::S;
  struct Node {
    S d;
    Node *l, *r;
  };
  using NP = Node*;
 private:
  int n{};
  Monoid m;
  NP merge(NP l, NP r) const { return new Node{m.op(l->d, r->d), l, r}; }
  NP build(int l, int r, const vector<S>& v) const {
    if (l + 1 == r) return new Node{v[l], nullptr, nullptr};
    NP lp = build(l, (l + r) / 2, v);
    NP rp = build((l + r) / 2, r, v);
    return merge(lp, rp);
  }
  NP set(int a, const S& x, NP k, int l, int r) const {
    if (r <= a || a + 1 <= l) {
      return k;
    } else if (a <= l && r <= a + 1) {
      return new Node{x, nullptr, nullptr};
    } else {
      return merge(set(a, x, k->l, l, (l + r) >> 1),
                   set(a, x, k->r, (l + r) >> 1, r));
    }
  }
  NP apply(int a, const S& x, NP k, int l, int r) const {
    if (r <= a || a + 1 <= l) {
      return k;
    } else if (a <= l && r <= a + 1) {
      return new Node{m.op(k->d, x), nullptr, nullptr};
    } else {
      return merge(apply(a, x, k->l, l, (l + r) >> 1),
                   apply(a, x, k->r, (l + r) >> 1, r));
    }
  }
  S prod(int a, int b, NP k, int l, int r) const {
    if (r <= a || b <= l) {
      return m.e();
    } else if (a <= l && r <= b) {
      return k->d;
    } else {
      return m.op(prod(a, b, k->l, l, (l + r) >> 1),
                  prod(a, b, k->r, (l + r) >> 1, r));
    }
  }
 public:
  PersistentSegmentTree() = default;
  explicit PersistentSegmentTree(Monoid m, int n) : m(m), n(n) {}
  NP build(const vector<S>& v) const {
    assert(n == (int)v.size());
    return build(0, n, v);
  }
  NP set(NP t, int k, const S& x) const { return set(k, x, t, 0, n); }
  S get(NP t, int k) const {
    int l = 0, r = n;
    while (l + 1 < r) {
      int p = (l + r) / 2;
      if (k < p) {
        t = t->l;
        r = p;
      } else {
        t = t->r;
        l = p;
      }
    }
    return t->d;
  }
  NP apply(NP t, int k, const S& x) const { return apply(k, x, t, 0, n); }
  S prod(NP t, int a, int b) const { return prod(a, b, t, 0, n); }
  S all_prod(NP t) const { return t->d; }
};
using ll=long long;
struct Mnd {
  using S = ll;
  static constexpr S op(const S& a, const S& b) { return a+b; }
  static constexpr S e() { return 0; }
};
struct lowlEdge {
    ll to;
};
using lowlGraph = vector<vector<lowlEdge>>;
using P = pair<long, long>;

/* Lowlink: グラフの関節点・橋を列挙する構造体
    作成: O(E+V)
    関節点の集合: vector<int> aps
    橋の集合: vector<P> bridges
*/
struct LowLink {
    const lowlGraph &G;
    vector<ll> used, ord, low;
    vector<ll> aps;  // articulation points
    vector<P> bridges;

    LowLink(const lowlGraph &G_) : G(G_) {
        used.assign(G.size(), 0);
        ord.assign(G.size(), 0);
        low.assign(G.size(), 0);
        int k = 0;
        for (int i = 0; i < (int)G.size(); i++) {
            if (!used[i]) k = dfs(i, k, -1);
        }
    }

    int dfs(ll id, ll k, ll par) { // id:探索中の頂点, k:dfsで何番目に探索するか, par:idの親
        used[id] = true;
        ord[id] = k++;
        low[id] = ord[id];
        bool is_aps = false;
        int count = 0; // 子の数
        for (auto &e : G[id]) {
            if (!used[e.to]) {
                count++;
                k = dfs(e.to, k, id);
                low[id] = min(low[id], low[e.to]);
                if (par != -1 && ord[id] <= low[e.to]) is_aps = true; 
                if (ord[id] < low[e.to]) bridges.emplace_back(min(id, e.to), max(id, e.to)); // 条件を満たすので橋  
            } else if (e.to != par) { // eが後退辺の時
                low[id] = min(low[id], ord[e.to]);
            }
        }
        if (par == -1 && count >= 2) is_aps = true; 
        if (is_aps) aps.push_back(id);
        return k;
    }
};
template<typename T> class Weighted_UnionFind
{
public:
    int V;
    vector<int> par,nrank;
    vector<T> wd;
    Weighted_UnionFind(int node_size) : V(node_size), par(V), nrank(V, 0), wd(V, 0){
        iota(par.begin(), par.end(), 0);
    }
    int find(int x){
        if(par[x] == x){
            return x;
        }else{
            int parent = find(par[x]);
            wd[x] += wd[par[x]];
            return par[x] = parent;
        }
    }
    T weight(int x){
        find(x);
        return wd[x];
    }
    void unite(int x,int y,T w){
        w += weight(x), w -= weight(y);
        x = par[x], y = par[y];
        if(x == y) return;
        if(nrank[x] < nrank[y]){
            swap(x,y);
            w = -w;
        }
        nrank[x] += (nrank[x] == nrank[y]);
        par[y] = x;
        wd[y] = w;
    }
    bool same(int x,int y){
        return find(x) == find(y);
    }
    T diff(int x,int y){
        return weight(y) - weight(x);
    }
};
template <class T>
struct Matrix {
    int H, W;
    vector<vector<T>> mat;
    Matrix(int H, int W, T val = 0) : H(H), W(W), mat(H, vector<T>(W, val)) {}
    Matrix(const vector<vector<T>>& v) : H(v.size()), W(v[0].size()), mat(v) {}
    vector<T>& operator[](int i) { return mat[i]; }
    const vector<T>& operator[](int i) const { return mat[i]; }
    Matrix operator*(const Matrix& B) const {
        assert(W == B.H);
        Matrix res(H, B.W, 0);
        for (int i = 0; i < H; i++) {
            for (int k = 0; k < W; k++) {
                for (int j = 0; j < B.W; j++) {
                    res[i][j] += mat[i][k] * B[k][j];
                }
            }
        }
        return res;
    }
    Matrix pow(long long k) const {
        assert(H == W);
        Matrix res(H, H, 0);
        for (int i = 0; i < H; i++) {
            res[i][i] = 1; // 単位行列の作成（対角成分を1に）
        }
        Matrix a = *this;
        while (k > 0) {
            if (k & 1) res = res * a;
            a = a * a;
            k >>= 1;
        }
        return res;
    }
};

template <typename T, typename F>
struct SegmentTree2D {
 private:
  int id(int h, int w) const { return h * 2 * W + w; }

 public:
  int H, W;
  vector<T> seg;
  const F f;
  const T I;

  SegmentTree2D(int h, int w, F _f, const T& i) : f(_f), I(i) { init(h, w); }

  void init(int h, int w) {
    H = W = 1;
    while (H < h) H <<= 1;
    while (W < w) W <<= 1;
    seg.assign(4 * H * W, I);
  }

  // build にのみ呼ぶ
  void set(int h, int w, const T& x) { seg[id(h + H, w + W)] = x; }

  void build() {
    // w in [W, 2W)
    for (int w = W; w < 2 * W; w++) {
      for (int h = H - 1; h; h--) {
        seg[id(h, w)] = f(seg[id(2 * h + 0, w)], seg[id(2 * h + 1, w)]);
      }
    }
    // h in [0, 2H)
    for (int h = 0; h < 2 * H; h++) {
      for (int w = W - 1; w; w--) {
        seg[id(h, w)] = f(seg[id(h, 2 * w + 0)], seg[id(h, 2 * w + 1)]);
      }
    }
  }

  T get(int h, int w) const { return seg[id(h + H, w + W)]; }
  T operator()(int h, int w) const { return seg[id(h + H, w + W)]; }

  void update(int h, int w, const T& x) {
    h += H, w += W;
    seg[id(h, w)] = x;
    for (int i = h >> 1; i; i >>= 1) {
      seg[id(i, w)] = f(seg[id(2 * i + 0, w)], seg[id(2 * i + 1, w)]);
    }
    for (; h; h >>= 1) {
      for (int j = w >> 1; j; j >>= 1) {
        seg[id(h, j)] = f(seg[id(h, 2 * j + 0)], seg[id(h, 2 * j + 1)]);
      }
    }
  }

  T _inner_query(int h, int w1, int w2) {
    T res = I;
    for (; w1 < w2; w1 >>= 1, w2 >>= 1) {
      if (w1 & 1) res = f(res, seg[id(h, w1)]), w1++;
      if (w2 & 1) --w2, res = f(res, seg[id(h, w2)]);
    }
    return res;
  }

  // [ (h1,w1), (h2,w2) ) 半開
  T query(int h1, int w1, int h2, int w2) {
    if (h1 >= h2 || w1 >= w2) return I;
    T res = I;
    h1 += H, h2 += H, w1 += W, w2 += W;
    for (; h1 < h2; h1 >>= 1, h2 >>= 1) {
      if (h1 & 1) res = f(res, _inner_query(h1, w1, w2)), h1++;
      if (h2 & 1) --h2, res = f(res, _inner_query(h2, w1, w2));
    }
    return res;
  }
};
bool issuffix(string a,string b){//aho_corasickで使う
    //aがbのサフィックスかどうか
    if(a.size()>b.size())return false;
    for(ll i=0;i<a.size();i++){
        if(a[i]!=b[i]){
            return false;
        }
    }
    return true;
}
vector<Pair> dxy{{1,0},{-1,0},{0,1},{0,-1}};
vector<Pair> d8xy{{1,-1},{1,0},{1,1},{0,1},{-1,1},{-1,0},{-1,-1},{0,-1}};
vector<ll> prihash{1000000007,998244353,1000000003,99991};
using HASH=array<ll,4>;
enum Type { Vertex, Compress, Rake, AddEdge, AddVertex };
// g must be a rooted tree
struct StaticTopTree {
  vector<vector<int>>& g;
  int root;             // an index of the root in g
  int stt_root;         // an index of the root in static top tree
  vector<int> P, L, R;  // parent, left child, right child
  vector<Type> T;       // type of vertices
  int add_buf;          // a variable for the member function

  StaticTopTree(vector<vector<int>>& _g, int _root = 0) : g(_g), root(_root) {
    int n = g.size();
    P.resize(4 * n, -1), L.resize(4 * n, -1), R.resize(4 * n, -1);
    T.resize(4 * n, Type::Vertex);
    add_buf = n;
    build();
  }

 private:
  int dfs(int c) {
    int s = 1, best = 0;
    for (int& d : g[c]) {
      int t = dfs(d);
      s += t;
      if (best < t) best = t, swap(d, g[c][0]);
    }
    return s;
  }
  int add(int k, int l, int r, Type t) {
    if (k == -1) k = add_buf++;
    P[k] = -1, L[k] = l, R[k] = r, T[k] = t;
    if (l != -1) P[l] = k;
    if (r != -1) P[r] = k;
    return k;
  }
  pair<int, int> merge(const vector<pair<int, int>>& a, Type t) {
    if (a.size() == 1) return a[0];
    int u = 0;
    for (auto& [_, s] : a) u += s;
    vector<pair<int, int>> b, c;
    for (auto& [i, s] : a) (u > s ? b : c).emplace_back(i, s), u -= s * 2;
    auto [i, si] = merge(b, t);
    auto [j, sj] = merge(c, t);
    return {add(-1, i, j, t), si + sj};
  }
  pair<int, int> compress(int i) {
    vector<pair<int, int>> chs{add_vertex(i)};
    while (!g[i].empty()) chs.push_back(add_vertex(i = g[i][0]));
    return merge(chs, Type::Compress);
  }
  pair<int, int> rake(int i) {
    vector<pair<int, int>> chs;
    for (int j = 1; j < (int)g[i].size(); j++) chs.push_back(add_edge(g[i][j]));
    return chs.empty() ? make_pair(-1, 0) : merge(chs, Type::Rake);
  }
  pair<int, int> add_edge(int i) {
    auto [j, sj] = compress(i);
    return {add(-1, j, -1, Type::AddEdge), sj};
  }
  pair<int, int> add_vertex(int i) {
    auto [j, sj] = rake(i);
    return {add(i, j, -1, j == -1 ? Type::Vertex : Type::AddVertex), sj + 1};
  }
  void build() {
    dfs(root);
    auto [i, n] = compress(root);
    stt_root = i;
  }
};
vector<int> A;
struct Path {
    mint a, b;//bが中身,aはlightな辺の総積
};
using Point = mint;
Path vertex(int i) { return {1, A[i]}; }//頂点の生成
Path compress(Path p, Path c) { return {p.a * c.a, p.a * c.b + p.b}; };
Point rake(Point l, Point r) { return l * r; };//単純な作用
Point add_edge(Path d) { return d.b; };
Path add_vertex(Point d, int i) { return {d, A[i]}; };
//抽象化全方位木DPの実装
template<typename Cost>
struct ADDPEdge{
    ll from, to;
    Cost cost;
    ADDPEdge(ll f,ll t,Cost c = 1) : from(f),to(t),cost(c){}
    operator int() const {return to;}
};
template<typename Cost>
struct ADDPGraph : vector<vector<ADDPEdge<Cost>>>{
    ADDPGraph(ll N) : vector<vector<ADDPEdge<Cost>>>(N){}
    void addEdge(ll s,ll t,Cost c = 1){
        (*this)[s].emplace_back(s,t,c);
    }
};
template<
    typename Cost,
    typename Data,
    Data (*merge)(Data,Data),//Data同士のマージ
    Data (*e)(),//単位元
    Data (*leaf)(),//葉のやつ
    Data (*apply)(Data,ll,ll,Cost)//Dataに辺をマージしたらどうなりますか？
>
struct Rerooting : ADDPGraph<Cost>{
    vector<Data> dp, memo;
    Rerooting(int N) : ADDPGraph<Cost>::ADDPGraph(N){}
    vector<Data> run(){
        memo.resize((*this).size(),e());
        dp.resize((*this).size());
        dfs1(0,-1);
        dfs2(0,-1,e());
        return dp;
    }
    void dfs1(ll cur,ll par){
        bool upd=0;
        for(ADDPEdge<Cost> &d:(*this)[cur]){
            if(d==par)continue;
            dfs1(d,cur);
            upd=1;
            memo[cur]=merge(memo[cur],apply(memo[d],d,cur,d.cost));
        }
        if(!upd){
            memo[cur]=leaf();
        }
        return;
    }
    void dfs2(ll cur,ll par,const Data &val){
        vector<Data> ds{val};
        for(ADDPEdge<Cost> &d:(*this)[cur]){
            if(d==par) continue;
            ds.push_back(apply(memo[d],d,cur,d.cost));
        }
        int n=ds.size(), idx=1;
        vector<Data> head(n+1,e());
        vector<Data> tail(n+1,e());
        for(ll i=0;i++<n;){
            head[i]=merge(head[i-1],ds[i-1]);
        }
        for(ll i=n;i-->0;){
            tail[i]=merge(tail[i+1],ds[i]);
        }
        dp[cur]=head[n];
        for(ADDPEdge<Cost> &d:(*this)[cur]){
            if(d==par) continue;
            Data sub=merge(head[idx],tail[idx+1]);
            dfs2(d,cur,apply(sub,cur,d,d.cost));
            idx++;
        }
    }
};
/*
using Data = pair<mint1,mint1>;//すべて0になる確率、一つでも黒になる確率(答えの計算上必要)
using Cost = ll;
Data merge(Data a,Data b){//頂点に載せたデータ同士のマージ
    return {a.first*b.first,a.first*b.second+a.second*b.first};
}
Data e(){//単位元
    return {1,0};
}
Data leaf(){//葉のデフォルト値
    return e();
}
Data apply(Data a,ll c,ll d,Cost w){//データにc,d,を端点に持つ辺W接続したときの関数
    return {a.first/2,1-a.first/2};
}
*/
vector<ll> xor_basis(vector<ll> a){//Thankyou　Mitsukage
    vector<ll> basis;
    for(ll i=0;i<a.size();i++){
        for(auto x:basis){
            if((x^a[i])<a[i])a[i]^=x;
        }
        for(auto &&x:basis){
            if((a[i]^x)<x)x^=a[i];
        }
        if(a[i])basis.push_back(a[i]);
    }
    sort(ALL(basis));
    return basis;
}
template<class T, class VAL = long long> struct IntervalSet {
    struct Node {
        T l, r;
        VAL val;
        Node(const T &l, const T &r, const VAL &val) : l(l), r(r), val(val) {}
        constexpr bool operator < (const Node &rhs) const {
            if (l != rhs.l) return l < rhs.l;
            else return r < rhs.r;
        }
        friend ostream& operator << (ostream &s, const Node &e) {
            return s << "([" << e.l << ", " << e.r << "): " << e.val << ")";
        }
    };
    // internal values
    const VAL identity;
    set<Node> S;
    // constructor
    IntervalSet(const VAL &identity = VAL()) : identity(identity) {}
    IntervalSet(const vector<VAL> &v, const VAL &identity = VAL()) : identity(identity) {
        vector<Node> vec;
        for (int l = 0; l < (int)v.size();) {
            int r = l;
            while (r < (int)v.size() && v[r] == v[l]) r++;
            vec.emplace_back(l, r, v[l]);
            l = r;
        }
        S = set<Node>(vec.begin(), vec.end());
    }
    // get the basic iterators
    constexpr typename set<Node>::iterator begin() { return S.begin(); }
    constexpr typename set<Node>::iterator end() { return S.end(); }

    // get the iterator of interval which contains p
    // not exist -> S.end()
    constexpr typename set<Node>::iterator get(const T &p) {
        auto it = S.upper_bound(Node(p, numeric_limits<T>::max(), 0));
        if (it == S.begin()) return S.end();
        it = prev(it);
        if (it->l <= p && p < it->r) return it;
        else return S.end();
    }

    // get the leftist iterator of interval which contains value >= p
    constexpr typename set<Node>::iterator lower_bound(const T &p) {
        auto it = get(p);
        if (it != S.end()) return it;
        return S.upper_bound(Node(p, numeric_limits<T>::max(), 0));
    }
    
    // exist the interval which contains p: true, [l, r): true
    constexpr bool covered(const T &p) {
        auto it = get(p);
        if (it != S.end()) return true;
        else return false;
    }
    constexpr bool covered(const T &l, const T &r) {
        assert(l <= r);
        if (l == r) return true;
        auto it = get(l);
        if (it != S.end() && r <= it->r) return true;
        else return false;
    }

    // is p, q in same interval?
    constexpr bool same(const T &p, const T &q) {
        if (!covered(p) || !covered(q)) return false;
        return get(p) == get(q);
    }

    // get the value of interval which contains p
    // not exist -> identity
    constexpr VAL get_val(const T &p) {
        auto it = get(p);
        if (it != S.end()) return it->val;
        else return identity;
    }
    VAL operator [] (const T &p) const {
        return get_val(p);
    }

    // 最寄りの右の空いてるマスを取得するよ！
    constexpr T get_mex(const T &p = 0) {
        auto it = S.upper_bound(Node(p, numeric_limits<T>::max(), 0));
        if (it == S.begin()) return p;
        it = prev(it); 
        if (it->l <= p && p < it->r) return it->r;
        else return p;
    }

    // update [l, r) with value val / insert [l, r)
    // del: reflect effects of interval-delete
    // add: reflect effects of interval-add
    // add and del should be reversed operation each other
    template<class ADDFUNC, class DELFUNC> void update(T l, T r, const VAL &val, const ADDFUNC &add, const DELFUNC &del) {
        auto it = S.lower_bound(Node(l, 0, val));
        while (it != S.end() && it->l <= r) {
            if (it->l == r) {
                if (it->val ==val) {
                    r = it->r;
                    del(it->l, it->r, it->val);
                    it = S.erase(it);
                }
                break;
            }
            if (it->r <= r) {
                del(it->l, it->r, it->val);
                it = S.erase(it);
            } else {
                if (it->val == val) {
                    r = it->r;
                    del(it->l, it->r, it->val);
                    it = S.erase(it);
                } else {
                    Node node = *it;
                    del(it->l, it->r, it->val);
                    it = S.erase(it);
                    it = S.emplace_hint(it, r, node.r, node.val);
                    add(it->l, it->r, it->val);
                }
            }
        }
        if (it != S.begin()) {
            it = prev(it);
            if (it->r == l) {
                if (it->val == val) {
                    l = it->l;
                    del(it->l, it->r, it->val);
                    it = S.erase(it);
                }
            } else if (l < it->r) {
                if (it->val == val) {
                    l = min(l, it->l);
                    r = max(r, it->r);
                    del(it->l, it->r, it->val);
                    it = S.erase(it);
                } else {
                    if (r < it->r) {
                        it = S.emplace_hint(next(it), r, it->r, it->val);
                        add(it->l, it->r, it->val);
                        it = prev(it);
                    }
                    Node node = *it;
                    del(it->l, it->r, it->val);
                    it = S.erase(it);
                    it = S.emplace_hint(it, node.l, l, node.val);
                    add(it->l, it->r, it->val);
                }
            }
        }
        if (it != S.end()) it = next(it);
        it = S.emplace_hint(it, l, r, val);
        add(it->l, it->r, it->val);
    }
    void update(const T &l, const T &r, const VAL &val) {
        update(l, r, val, [](T, T, VAL){}, [](T, T, VAL){});
    }
    template<class ADDFUNC, class DELFUNC> void insert(T l, T r, const ADDFUNC &add, const DELFUNC &del) {
        update(l, r, VAL(), add, del);
    }
    void insert(const T &l, const T &r) {
        update(l, r, VAL(), [](T, T, VAL){}, [](T, T, VAL){});
    }

    // erase [l, r)
    // del: reflect effects of interval-delete
    // add: reflect effects of interval-add
    // add and del should be reversed operation each other
    template<class ADDFUNC, class DELFUNC> void erase(T l, T r, const ADDFUNC &add, const DELFUNC &del) {
        auto it = S.lower_bound(Node(l, 0, VAL()));
        //COUT(*it);
        while (it != S.end() && it->l <= r) {
            if (it->l == r) break;
            if (it->r <= r) {
                del(it->l, it->r, it->val);
                it = S.erase(it);
            } else {
                Node node = *it;
                del(it->l, it->r, it->val);
                it = S.erase(it);
                it = S.emplace_hint(it, r, node.r, node.val);
                add(it->l, it->r, it->val);
            }
        }
        if (it != S.begin()) {
            it = prev(it);
            if (l < it->r) {
                if (r < it->r) {
                    it = S.emplace_hint(next(it), r, it->r, it->val);
                    add(it->l, it->r, it->val);
                    it = prev(it);
                }
                Node node = *it;
                //COUT(*it);
                del(it->l, it->r, it->val);
                it = S.erase(it);
                it = S.emplace_hint(it, node.l, l, node.val);
                add(it->l, it->r, it->val);
                //COUT(*it);
            }
        }
    }
    void erase(const T &l, const T &r) {
        erase(l, r, [](T, T, VAL){}, [](T, T, VAL){});
    }
    // debug
    friend ostream& operator << (ostream &s, const IntervalSet &ins) {
        for (auto e : ins.S) {
            s << "([" << e.l << ", " << e.r << "): " << e.val << ") ";
        }
        return s;
    }
};
struct Trie{
    struct Node{
        vector<ll> chars;
        ll mySons;//ここまでを接頭辞とする単語がいくつ存在するか
        ll number;//Nodeのリスト内の番号
        ll parent;//親の番号
        Node():Node(0,-1){}
        Node(ll num,ll par):mySons(0),number(num),chars(vector<ll>(26,-1)),parent(par){}
    };
    map<ll,ll> words;
    vector<Node> nodes;
    vector<pair<char,ll>> par;
    Trie():nodes(),words(){
        nodes.push_back(Node());//最初の文字(共通)
        par.push_back(make_pair('@',-1));
    }
    ll insert(string S,ll s=0){
        ll now=s;
        ll N=S.size();
        for(ll i=0;i<N;i++){
            ll c=S[i]-'a';//英大文字の場合ここを'A'に変更
            if(nodes[now].chars[c]==-1){
                nodes[now].chars[c]=nodes.size();
                nodes.push_back(Node(nodes.size(),now));
                par.push_back(make_pair(S[i],now));
            }
            nodes[now].mySons++;//ここを接頭辞に持つ物を増やす
            now=nodes[now].chars[c];
        }
        words[now]++;
        nodes[now].mySons++;
        return now;
    }
    string decode(ll N){
        ll now=N;
        string S;
        while(now!=0){
            S+=par[now].first;
            now=par[now].second;
        }
        reverse(S.begin(),S.end());
        return S;
    }
};
struct UnionFind{
    public:
        UnionFind() : UnionFind(0){}
        UnionFind(ll n) : parents(n,-1),siz(n,1){
            _n=n,groupsnum=n;
        }
        ll leader(ll n){
            if(parents[n]!=-1){
                return parents[n]=leader(parents[n]);
            }else{
                return n;
            }
        }
        bool same(ll X,ll Y){
            ll Xroot=leader(X);
            ll Yroot=leader(Y);
            return Xroot==Yroot;
        }
        void merge(ll X,ll Y){
            ll Xroot=leader(X);
            ll Yroot=leader(Y);
            if(Xroot==Yroot){
                return;
            }
            if(siz[Xroot]>siz[Yroot]){
                parents[Yroot]=Xroot;
                siz[Xroot]+=siz[Yroot];
            }else{
                parents[Xroot]=Yroot;
                siz[Yroot]+=siz[Xroot];
            }
            groupsnum--;
        }
        void merge(ll X,ll Y,ll newLeader){//newleaderは点である必要がある。
            ll Xroot=leader(X);
            ll Yroot=leader(Y);
            if(Xroot==Yroot){
                return;
            }
            parents[Xroot]=newLeader;
            parents[Yroot]=newLeader;
            siz[newLeader]=siz[Xroot]+siz[Yroot];
            groupsnum--;
        }
        ll size(ll n){
            ll Nroot=leader(n);
            return siz[Nroot];
        }
        ll groupcount(){
            return groupsnum;
        }
        vector<vector<ll>> groups(){
            vector<vector<ll>> test(_n);
            for(ll i=0;i<_n;i++){
                test[leader(i)].push_back(i);
            }
            vector<vector<ll>> res;
            for(auto v:test){
                if(!v.empty()){
                    res.push_back(v);
                }
            }
            return res;
        }
    private:
        ll _n,groupsnum;
        vector<ll> parents;
        vector<ll> siz;
};
pair<vector<ll>,ll> tentousu(vector<ll> X){
    ll N=X.size();
    if(N==1){
        return{X,0};
    }
    vector<ll> f,b;
    for(ll i=0;i<N/2;i++){
        f.push_back(X[i]);
    }
    for(ll i=N/2;i<N;i++){
        b.push_back(X[i]);
    }
    auto[frvec,frnum]=tentousu(f);
    auto[bavec,banum]=tentousu(b);
    ll res=frnum+banum;
    vector<ll> resvec;
    ll p=0,q=0;
    while(frvec.size()!=p||bavec.size()!=q){
        if(bavec.size()==q){
            resvec.push_back(frvec[p]);
            p++;
            continue;
        }
        if(frvec.size()==p){
            resvec.push_back(bavec[q]);
            q++;
            continue;
        }
        if(bavec[q]<frvec[p]){
            res+=frvec.size()-p;
            resvec.push_back(bavec[q]);
            q++;
        }else{
            resvec.push_back(frvec[p]);
            p++;
        }
    }
    return {resvec,res};
}
vector<vector<mint1>> SquareMatrixMultiple(vector<vector<mint1>> a,vector<vector<mint1>> b){
    ll N=a.size();
    vector<vector<mint1>> ans(N,vector<mint1>(N,0));
    for(ll i=0;i<N;i++){
        for(ll j=0;j<N;j++){
            for(ll k=0;k<N;k++){
                ans[i][j]+=a[i][k]*b[k][j];
            }
        }
    }
    return ans;
}
vector<ll> maxPlusConv(vector<ll> a,vector<ll> b,ll Maxsize=Inf){
    ll N=a.size(),M=b.size();
    vector<ll> kaisa;
    ll p=0,q=0;
    while(p<N-1||q<M-1){
        if(p<N-1){
            if(q<M-1){
                if(a[p+1]-a[p]>b[q+1]-b[q]){
                    kaisa.push_back(a[p+1]-a[p]);
                    p++;
                }else{
                    kaisa.push_back(b[q+1]-b[q]);
                    q++;
                }
            }else{
                kaisa.push_back(a[p+1]-a[p]);
                p++;
            }
        }else{
            kaisa.push_back(b[q+1]-b[q]);
            q++;
        }
    }
    vector<ll> k{a[0]+b[0]};
    for(ll i=0;i<min(N+M-2,Maxsize);i++){
        k.push_back(k.back()+kaisa[i]);
    }
    return k;
};
template <class T>
vector<T> SUPERcomp(vector<T> a){
    SORT(a);
    a.erase(unique(ALL(a)),a.end());
    return a;
}
void solve(){
}
int main(){
    ll T=1;
    while(T--){
        solve();
    }
    return 0;
}

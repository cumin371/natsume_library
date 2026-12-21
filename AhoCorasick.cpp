template<int SIGMA=26,char BASE='a'>
struct AhoCorasick{
    struct Node{
        array<int,SIGMA> nxt;
        int fail=0;
        ll cnt=0;

        Node(){
            nxt.fill(-1);
        }
    };

    vector<Node> node;
    vector<int> terminal;
    vector<int> order;
    bool built=false;

    AhoCorasick(){
        node.emplace_back();
    }

    AhoCorasick(const vector<string>& S):AhoCorasick(){
        for(auto &s:S)add(s);
        build();
    }

    int add(const string& s){
        assert(!built && !s.empty());

        int v=0;
        for(char c:s){
            int x=c-BASE;
            assert(0<=x && x<SIGMA);

            if(node[v].nxt[x]==-1){
                node[v].nxt[x]=node.size();
                node.emplace_back();
            }
            v=node[v].nxt[x];
        }

        node[v].cnt++;
        terminal.push_back(v);
        return (int)terminal.size()-1;
    }

    void build(){
        assert(!built);
        built=true;

        queue<int> que;

        for(int i=0;i<SIGMA;i++){
            int u=node[0].nxt[i];

            if(u==-1){
                node[0].nxt[i]=0;
            }else{
                que.push(u);
            }
        }

        while(!que.empty()){
            int v=que.front();
            que.pop();

            order.push_back(v);

            int f=node[v].fail;
            node[v].cnt+=node[f].cnt;

            for(int i=0;i<SIGMA;i++){
                int u=node[v].nxt[i];

                if(u==-1){
                    node[v].nxt[i]=node[f].nxt[i];
                }else{
                    node[u].fail=node[f].nxt[i];
                    que.push(u);
                }
            }
        }
    }

    int next(int v,char c) const{
        assert(built);
        assert(0<=c-BASE && c-BASE<SIGMA);
        return node[v].nxt[c-BASE];
    }

    int fail(int v) const{
        assert(built);
        return node[v].fail;
    }

    ll count(int v) const{
        assert(built);
        return node[v].cnt;
    }

    int size() const{
        return node.size();
    }

    ll match(const string& s) const{
        assert(built);

        int v=0;
        ll ans=0;

        for(char c:s){
            v=next(v,c);
            ans+=count(v);
        }

        return ans;
    }

    vector<ll> match_all(const string& s) const{
        assert(built);

        vector<ll> dp(size(),0);

        int v=0;
        for(char c:s){
            v=next(v,c);
            dp[v]++;
        }

        for(int i=(int)order.size()-1;i>=0;i--){
            int u=order[i];
            dp[node[u].fail]+=dp[u];
        }

        vector<ll> ans;
        for(int u:terminal){
            ans.push_back(dp[u]);
        }

        return ans;
    }
};
/*
    | 関数 | できること | 返り値 |
|---|---|---|
| `add(s)` | パターン文字列を登録 | 登録ID（0-indexed） |
| `build()` | オートマトンを構築 | `void` |
| `size()` | 頂点数を取得（根を含む） | `int` |
| `next(v,c)` | 頂点 `v` から文字 `c` で遷移 | 遷移先の頂点番号 |
| `fail(v)` | Failure Linkを取得 | 遷移先の頂点番号 |
| `count(v)` | 現在の状態で末尾に一致するパターン数を取得 | `ll` |
| `match(s)` | 全パターンの出現回数の総和を取得 | `ll` |
| `match_all(s)` | 登録したパターンごとの出現回数を取得 | `vector<ll>` |
    */
int main(){
    AhoCorasick<> ac;
    
    ac.add("he");
    ac.add("she");
    ac.add("his");
    ac.add("hers");
    
    ac.build();
    cout << ac.match("ushers") << endl;
    // 3
    
    auto ans=ac.match_all("ushers");
    
    for(auto v:ans)cout << v << " ";
    // 1 1 0 1
}

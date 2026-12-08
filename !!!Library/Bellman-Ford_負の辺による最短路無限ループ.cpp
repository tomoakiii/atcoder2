//Bellman-Ford
//https://atcoder.jp/contests/abc137/tasks/abc137_e
#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
#define rep(i,n) for (ll i = 0; i < (n); ++i)
template<typename T> inline bool chmax(T &a, T b) { return ((a < b) ? (a = b, true) : (false)); }
template<typename T> inline bool chmin(T &a, T b) { return ((a > b) ? (a = b, true) : (false)); }

typedef long long ll;
const ll INF = 0x0F0F0F0F0F0F0F0F;
const int INFi = 0x0F0F0F0F;

int main(){
    ll N, M, P;
    cin >> N >> M >> P;
    vector uv(N, vector<pair<int,ll>>{});
    rep(i,M) {
        int u,v;
        ll w;
        cin>>u>>v>>w;
        u--, v--;
        uv[u].emplace_back(v,P-w);
    }
    vector<ll> dp(N, INF);
    dp[0] = 0; // 始点0
    vector<pair<int,ll>> pre(N);

    // N-1回の更新で0から他ノードに距離を伝搬させていく
    rep(i,N-1){
        rep(u,N){
            if(dp[u]==INF) continue; //負の辺でINFから減っていくので必要
            for(auto [v, w]:uv[u]){
                if(chmin(dp[v], dp[u]+w)){
                    pre[v] = {w, u};
                }
            }
        }
    }

    // まだ距離が更新され続けているノードはNG。
    // NGのノードから向かうノードもNG
    vector<bool> NG(N);
    rep(i,N){
        rep(u,N){
            if(dp[u]==INF) continue; // 始点からたどり着けないノードを落とすための条件
            for(auto [v, w]:uv[u]){
                if(NG[u]) NG[v] = true;
                if(chmin(dp[v], dp[u]+w)){
                    NG[v] = true;
                }
            }
        }
    }

    if(NG[N-1]) cout << -1 << endl;
    else cout << max(-dp[N-1],0ll) << endl;
    return 0;
}
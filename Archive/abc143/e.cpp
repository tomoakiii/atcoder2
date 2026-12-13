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
    ll N, M, L;
    cin >> N >> M >> L;
    vector dist(N, vector<ll>(N, INF));
    vector dp(N, vector<ll>(N, INF));

    rep(i,M) {
        int u,v;
        cin>>u>>v;
        u--, v--;
        ll w; cin>>w;
        dist[u][v] = dist[v][u] = w;
        if(w>L) dp[u][v] = dp[v][u] = INF;
        else dp[u][v] = 0;
    }
    typedef pair<ll, pair<int,int>> pli;
    priority_queue<pli, vector<pli>, greater<pli>> que;
    rep(k,N)rep(i,N)rep(j,N){
        chmin(dist[i][j], dist[i][k] + dist[k][j]);
    }
    rep(i,N) rep(j,N) if(dist[i][j] <= L) {
        dp[i][j] = 0;
        que.push({0,{i,j}});
    }
    while(!que.empty()){
        auto [d, ij] = que.top();
        auto [i,j] = ij;
        que.pop();
        rep(k,N){
            if(chmin(dp[i][k], dp[i][j] + dp[j][k] + 1)){
                chmin(dp[k][i], dp[i][k]);
                que.push({dp[i][k], {i,k}});
            }
            if(chmin(dp[j][k], dp[j][i] + dp[i][k] + 1)){
                chmin(dp[k][j], dp[j][k]);
                que.push({dp[j][k], {j,k}});
            }
        }
    }
    int Q; cin>>Q;
    while(Q--){
        int s,t; cin>>s>>t; s--,t--;
        if(dp[s][t] == INF) cout << -1 << endl;
        else cout << dp[s][t] << endl;
    }
    return 0;
}
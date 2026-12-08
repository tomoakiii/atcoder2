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
    rep(k,N)rep(i,N)rep(j,N){
        chmin(dist[i][j], dist[i][k] + dist[k][j]);
        if(dist[i][j] <= L) dp[i][j] = 0;
        chmin(dp[i][j], dp[i][k] + dp[k][j]);
    }
    return 0;
}
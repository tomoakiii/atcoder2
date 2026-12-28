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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N, M;
    cin >> N;
    M=N-1;
    vector<ll>A(N);
    rep(i,N)cin>>A[i];
    vector uv(N, vector<ll>{});
    rep(i,M) {
        int u,v;
        cin>>u>>v;
        u--, v--;
        uv[u].emplace_back(v);
        uv[v].emplace_back(u);
    }
    vector dp(N, vector<ll>(3));
    auto dfs=[&](auto dfs, int cur, int pre=-1)->void{
        if(uv[cur].size()==0){
            dp[cur][A[cur]]=1;
            return;
        }
        dp[cur][0] = 1;
        for(auto nx:uv[cur]){
            if(nx==pre)continue;
            dfs(dfs,nx,cur);
            if(!A[cur]) dp[cur][0] *= (dp[nx][0]+dp[nx][2]);
            if(A[cur]) {
                dp[cur][1] = dp[cur][0] * dp[nx][0];
                dp[cur][2] = dp[cur][1] * dp[nx][0];
            }


        }
    };
    return 0;
}
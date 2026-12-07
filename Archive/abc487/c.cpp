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
    ll N;
    cin >> N;
    vector A(N, vector<ll>(N));
    rep(i,N) rep(j,N) cin>>A[i][j];
    vector dp(N, vector<ll>(N,INF));
    dp[0][0] = 1;
    queue<pair<int,int>> que;
    que.push({0,0});
    while(!que.empty()){
        auto q= que.front();
        que.pop();
        auto update=[&](int i, int j, ll a)->void{
            a++;
            if(chmin(dp[i][j], a)) que.push({i,j});
        };
        auto [i,j] = q;
        if((i+j)%2==1){
            if(j>0 && A[i][j-1]>A[i][j]) update(i,j-1,dp[i][j]);
            if(j<N-1 && A[i][j+1]>A[i][j]) update(i,j+1,dp[i][j]);
            if(i>0 && A[i-1][j]>A[i][j]) update(i-1,j,dp[i][j]);
            if(i<N-1 && A[i+1][j]>A[i][j]) update(i+1,j,dp[i][j]);
        }else{
            if(j>0 && A[i][j-1]<A[i][j]) update(i,j-1,dp[i][j]);
            if(j<N-1 && A[i][j+1]<A[i][j]) update(i,j+1,dp[i][j]);
            if(i>0 && A[i-1][j]<A[i][j]) update(i-1,j,dp[i][j]);
            if(i<N-1 && A[i+1][j]<A[i][j]) update(i+1,j,dp[i][j]);
        }
    }
    if(dp[N-1][N-1]==INF) cout<<-1<<endl;
    else cout<<dp[N-1][N-1]<<endl;
    return 0;
}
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
    ll N,Q;
    cin >> N >> Q;
    vector<ll> X(N+1),A(N),B(N),L(N),R(N);
    rep(i,N) cin>>X[i+1];
    rep(i,N)cin>>L[i]>>R[i]>>A[i]>>B[i];
    vector dp(N+1, vector<ll>(N+1, INF));
    dp[0][0] = 0;
    rep(i,N) for(int j=i+L[i]; j<=min(i+R[i], N); j++)rep(k,N){
        chmin(dp[j][k+1], dp[i][k] + A[i]*(X[j]-X[i]) + B[i]);
    }
    while(Q--){
        ll c; cin>>c;
        ll ans = INF;
        for(int i=1; i<=N; i++){
            chmin(ans, dp[N][i] + c*i);
        }
        if(ans==INF)cout<<-1<<endl;
        else cout<<ans<<endl;
    }
    return 0;
}
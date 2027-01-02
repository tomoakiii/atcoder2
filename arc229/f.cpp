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
    vector<ll> A(N),B(N);
    ll all = 0;
    rep(i,N) {
        cin>>A[i];
        all += A[i];
    }
    rep(i,N) {
        cin>>B[i];
        all += B[i];
    }
    vector dp(N+1, vector(2, vector<ll>(2,0)));
    // assume center is 1
    dp[0][0][0] = A[0];
    dp[0][0][1] = -INF;
    dp[0][1][0] = -INF;
    dp[0][1][1] = 0;
    for(int i=1;i<N;i++){
        dp[i][0][0] = max(dp[i-1][0][0] + A[i], dp[i-1][1][0] + B[i-1] + A[i]);
        dp[i][0][1] = max(dp[i-1][0][1] + A[i], dp[i-1][1][1] + B[i-1] + A[i]);
        dp[i][1][0] = dp[i-1][0][0] + B[i-1];
        dp[i][1][1] = dp[i-1][0][1] + B[i-1];
    }
    dp[0][0][0] += dp[N-1][1][0] + B[N-1];
    dp[0][1][1] += dp[N-1][1][0] + B[N-1];
    ll ans = max(dp[0][0][0], dp[0][1][1]);
    cout << all - ans << endl;
    return 0;
}
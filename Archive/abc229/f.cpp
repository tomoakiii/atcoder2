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

    // assume center is 1
    auto func = [&](int a, int b)->ll{
        vector dp(N+1, vector<ll>(2,-INF));
        if(a == 0) {
            dp[0][0] = A[0];
            if(b == 1){
                dp[0][0] += B[N-1];
            }
        } else {
            dp[0][1] = 0;
            if(b == 0){
                dp[0][1] += B[N-1];
            }
        }
        for(int i=1;i<N-1;i++){
            dp[i][0] = max(dp[i-1][0], dp[i-1][1] + B[i-1]) + A[i];
            dp[i][1] = max(dp[i-1][0] + B[i-1], dp[i-1][1]);
        }
        if(b == 1){
            dp[N-1][1] = dp[N-2][0] + B[N-2];
        } else {
            dp[N-1][0] = max(dp[N-2][1] + B[N-2] + A[N-1], dp[N-2][0] + A[N-1]);
        }
        return dp[N-1][b];
    };


    ll mx = 0;
    rep(a,2)rep(b,2)chmax(mx,func(a,b));
    cout << all - mx << endl;
    return 0;
}
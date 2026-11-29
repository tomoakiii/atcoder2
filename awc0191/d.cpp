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
    ll N,K;
    cin >> N >> K;
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    vector dp(K+1, vector<ll>(2, -INF));
    dp[0][0] = 0;
    rep(i,N){
        auto dp2 = dp;
        rep(j,K+1){
            chmax(dp2[j][0], dp[j][1]);
            if(j+1 <= K) chmax(dp2[j+1][1], dp[j][0]+A[i]);
        }
        swap(dp, dp2);

    }
    cout << max(dp[K][1], dp[K][0]) << endl;
    return 0;
}
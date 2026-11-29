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
    vector dp(2,-INF);
    dp[0]=0;
    rep(i,N){
        ll a,b;cin>>a>>b;
        auto dp2=dp;
        chmax(dp2[0],dp[1]+a);
        chmax(dp2[0],dp[0]+a);
        chmax(dp2[1],dp[0]+b);
        swap(dp,dp2);
    }
    cout<<max(dp[1],dp[0])<<endl;
    return 0;
}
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
    ll W;
    cin >> W;
    ll N=W;
    vector<string> S(2);
    rep(i,2)cin>>S[i];
    ll ans=0;
    vector<ll> dp(3);
    rep(i,W){
        vector<ll> dp2(3);
        string s;
        s.push_back(S[0][i]);
        s.push_back(S[1][i]);
        if(s==".." || s==".#"){
            dp2[1] = max(dp[0], dp[2]) + 1;
        }
        if(s==".." || s=="#."){
            dp2[2] = max(dp[0], dp[1]) + 1;
        }
        dp2[0] = max(dp[0], max(dp[1], dp[2]));
        swap(dp,dp2);
    }
    cout<<max(dp[0], max(dp[1], dp[2]))<<endl;
    return 0;
}

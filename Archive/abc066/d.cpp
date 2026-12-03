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
typedef modint1000000007 mint;
int main(){
    ll N;
    cin >> N;
    deque<ll> Nb;
    while(N){
        Nb.push_back(N%2);
        N/=2;
    }
    reverse(Nb.begin(),Nb.end());
    vector dp(2,vector<mint>(2));
    dp[0][0] += 1; // 1,0 u=1,v=1
    dp[0][0] += 1; // 0,1
    dp[1][1] += 1; // 0,0 u=0, v=0

    Nb.pop_front();
    while(!Nb.empty()){
        vector dp2(2,vector<mint>(2));
        ll a = Nb[0];
        Nb.pop_front();
        if(a==1){
                dp2[0][0] += 1 * dp[0][0]; // 1,0  0,1
                dp2[1][1] += dp[0][0]; // 0,0
                
                dp2[0][1] += 1 * dp[0][1]; // 1,0, 0,1
                dp2[1][1] += dp[0][1]; // 0,0

                dp2[1][0] += 1 * dp[1][0]; // 1,0, 0,1
                dp2[1][1] += 2 * dp[1][0]; // 0,0, 1,1

                dp2[1][1] += 3 * dp[1][1]; // all
            } else {
                dp2[0][0] += dp[0][0]; // 0,0
                
                dp2[1][1] += dp[0][1]; // 0,0

                dp2[1][0] += 2 * dp[1][0]; // 0,0, 1,1

                dp2[1][1] += 3 * dp[1][1]; // all
        }
        swap(dp,dp2);
    }
    mint ans = 0;
    rep(a,2)rep(b,2)ans+=dp[a][b];
    cout<<ans.val()<<endl;
    return 0;
}
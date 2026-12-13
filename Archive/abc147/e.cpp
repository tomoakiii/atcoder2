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
    ll H,W;
    cin >> H >> W;
    vector A(H, vector<int>(W));
    vector B(H, vector<int>(W));
    rep(i,H)rep(j,W) cin>>A[i][j];
    rep(i,H)rep(j,W) cin>>B[i][j];
    ll M = H+W-1;
    ll ans = INF;
    int P = 80*M + 1;
    int offs = P;
    P *= 2;
    vector dp(H, vector<bitset<25601>>(W));
    dp[0][0][offs + A[0][0] - B[0][0]] = true;
    dp[0][0][offs - A[0][0] + B[0][0]] = true;
    rep(i,H) rep(j,W) {
        if(i<H-1) {
            int d = abs(A[i+1][j] - B[i+1][j]);
            dp[i+1][j] |= (dp[i][j] << d);
            dp[i+1][j] |= (dp[i][j] >> d);
        }
        if(j<W-1) {
            int d = abs(A[i][j+1] - B[i][j+1]);
            dp[i][j+1] |= (dp[i][j] << d);
            dp[i][j+1] |= (dp[i][j] >> d);
        }
    }
    rep(x, P){
        if(dp[H-1][W-1][x]) chmin(ans, abs(x-offs));
    }
    cout << ans << endl;
    return 0;
}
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
typedef modint998244353 mint;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N, M;
    cin >> N >> M;
    string A,B,T; cin>>A>>B>>T;
    vector dp(N+1, vector<mint>(M+1));
    dp[0][0] = 1;
    rep(i,N+1)rep(j,M+1){
        if(i<N && A[i]==T[i+j]) dp[i+1][j] += dp[i][j];
        if(j<M && B[j]==T[i+j]) dp[i][j+1] += dp[i][j];
    }
    cout << dp[N][M].val() << endl;
    return 0;
}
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
    ll N,K;
    cin >> N >> K;
    vector A(N+1, 0);
    vector dp(K, vector<ll>(N+1));
    rep(i, N) {
        cin >> A[i+1];
    }
    rep(i,N) dp[i%K][i+1] = A[i+1] - A[i];
    rep(k,K) rep(i,N) dp[k][i+1] += dp[k][i];
    int Q; cin>>Q;
    while(Q--){
        int l,r; cin>>l>>r;
        bool flg=true;
        rep(k,K){
            if(dp[k][r]-dp[k][l-1] != 0)flg=false;
        }
        if(flg) cout<<"Yes"<<endl;
        else cout<<"No"<<endl;
    }
    return 0;
}
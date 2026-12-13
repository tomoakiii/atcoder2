#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;
#define rep(i,n) for (ll i = 0; i < (n); ++i)
template<typename T> inline bool chmax(T &a, T b) { return ((a < b) ? (a = b, true) : (false)); }
template<typename T> inline bool chmin(T &a, T b) { return ((a > b) ? (a = b, true) : (false)); }

typedef long long ll;
const ll INF = 0x0F0F0F0F0F0F0F0F;
const int INFi = 0x0F0F0F0F;
typedef pair<ll, int> pli;
int main(){
    int N;
    cin >> N;
    vector<int> P(N);
    rep(i,N){
        int p; cin>>p; p--;
        P[i] = p;
    }
    vector dp(20, vector<ll>(N));
    rep(i,N) dp[0][i] = i;
    rep(i,N) dp[1][i] = P[i];
    for(int k=2; k<20; k++){
        rep(i,N){
            int nx = dp[k-1][i];
            dp[k][i] = dp[k-1][nx];
        }
    }
    vector<ll> nm(N);
    rep(i,N) nm[dp[19][i]]++;
    ll ans=0;
    rep(i,N) ans+=nm[i]*(nm[i]-1)/2;
    cout << ans << endl;
    return 0;
}
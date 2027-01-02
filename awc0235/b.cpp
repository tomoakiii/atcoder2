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
    ll N,C;
    cin >> N >> C;
    vector<ll> P(N),T(N);
    rep(i,N) cin>>P[i]>>T[i];
    ll ans=0;
    rep(i,N){
        if(T[i]==1){
            C += P[i]/10;
            ans++;
        } else {
            int rm = (100-P[i])/10;
            if(C>=rm){
                C -= rm;
                ans++;
            }
        }
    }
    cout << ans << " " << C << endl;
    return 0;
}
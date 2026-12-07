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
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    auto B = A;
    rep(i,N-1) A[i+1]+=A[i];
    ll ans = INF;
    rep(i,N-1){
        ll k1 = A[i] + B[i+1]/2;
        ll k2 = A[N-1]-A[i]+B[i]/2;
        chmin(ans, abs(k1-k2));
    }
    cout<<ans<<endl;
    return 0;
}
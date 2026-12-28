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
    vector<ll> A(N), nZ(N+1);
    ll sm = 0;
    rep(i,N) {
        cin>>A[i];
        sm += A[i];
        if(sm==0)nZ[i+1]=nZ[i]+1;
        else nZ[i+1]=nZ[i];
    }
    map<ll,ll> mp;
    mp[0]++;
    sm=0;
    ll ans=0;
    for(int i=N-1;i>=0;i--){
        sm+=A[i];
        chmax(ans, nZ[i]+mp[sm]);
        mp[sm]++;
    }
    cout<<ans<<endl;
    return 0;
}
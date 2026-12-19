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
    vector<ll> dq(N+1);
    string S; cin>>S;
    ll smb = 0;
    rep(i,N){
        if(S[i]=='1'){
            smb++;
        }else{
            dq[i+1]++;
        }
    }
    rep(i,N)dq[i+1]+=dq[i];
    ll ans=INF;
    for(ll i=smb;i<=N;i++){
        chmin(ans, dq[i]-dq[i-smb]);
    }

    cout << ans << endl;
    return 0;
}
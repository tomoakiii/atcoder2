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
    ll N,L,U;
    cin >> N >> L >> U;
    ll ans = 0;
    int st = 0;
    rep(i,N){
        ll t; cin>>t;
        if(t<=L){
            if(st==0)ans++;
            st=1;
        }else if(t>=U) st=0;
    }
    cout<<ans<<endl;
    return 0;
}
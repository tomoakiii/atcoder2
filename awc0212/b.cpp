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
    ll L,N;
    cin >> L >> N;
    set<ll> B;
    rep(i,N){
        ll T; cin>>T;
        T%=(2*L);
        if(T<L)B.insert(T);
        else B.insert(2*L-T);
    }
    cout<<B.size()<<endl;
    return 0;
}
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
    ll N,K,X;
    cin >> N >> K >> X;
    fenwick_tree<ll> A(N), B(N);
    rep(i,N){
        ll a; cin>>a;
        A.add(i,a);
        B.add(i,max(a-X,0LL));
    }
    ll ans = INF;
    rep(i,N-K+1){
        auto r = i+K;
        ll sm1 = B.sum(i,r);
        ll sm2 = 0;
        if(i>0) sm2 += A.sum(0,i);
        if(r<N) sm2 += A.sum(r,N);
        chmin(ans, sm1 + sm2);
    }
    cout << ans << endl;
    return 0;
}
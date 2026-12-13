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
    ll N,L,R;
    cin >> N >> L >> R;
    vector<ll> X(N),W(N);
    ll swx=0, sw=0;
    rep(i,N) {
        cin>>X[i]>>W[i];
        swx += W[i] * X[i];
        sw += W[i];
    }
    ll ans = 0;
    rep(i,N){
        if ( L*(sw - W[i])  <= (swx - W[i]*X[i]) && (swx - W[i]*X[i]) <= R*(sw - W[i])  ) ans++;
    }
    cout << ans << endl;
    return 0;
}
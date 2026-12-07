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
    ll A,B;
    cin >> A >> B;
    ll M = 50;
    vector<ll> p2(M,1);
    rep(i,M-1) p2[i+1] = 2*p2[i];
    for(ll k=1;k<M;k++) {
        if(2 * A * (p2[k] - 1) >= B * p2[k]) {
            cout<<k<<endl;
            return 0;
        }
    }
    cout << -1 << endl;
    return 0;
}
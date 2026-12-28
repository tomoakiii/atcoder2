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
    ll N,Q;
    cin >> N >> Q;
    vector<ll> L(N),R(N);
    rep(i,N) cin>>L[i]>>R[i];
    sort(L.begin(),L.end());
    sort(R.begin(),R.end());

    rep(i,Q){
        ll s,e;cin>>s>>e;
        int x = upper_bound(R.begin(),R.end(),s) - R.begin();
        int y = lower_bound(L.begin(),L.end(),e) - L.begin();
        cout << x + N - y << endl;
    }
    return 0;
}
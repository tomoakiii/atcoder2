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
    ll ans = 0;
    ll sm = 0;
    ll last = 0;
    rep(i,N) {
        ll x,a; cin>>x>>a;
        ll d = abs(x-last);
        ans += d*sm;
        sm += a;
        last = x;
    }
    ans += sm * abs(last);
    cout << ans << endl;
    return 0;
}
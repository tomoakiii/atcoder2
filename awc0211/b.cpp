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
    ll last = 0;
    ll ans = 0;
    ll first = -1;
    rep(i,N) {
        ll a; cin>>a;
        if(first == -1)first = a;
        else if(a<=last) {
            ans+=86400-last;
            last = 0;
        }
        ans += a - last;
        last = a;
        //cerr << ans - first << endl;
    }
    cout << ans - first << endl;
    return 0;
}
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
ll solve(){
    ll N, M;
    cin >> N >> M;
    map<ll,ll> mp;
    rep(i,N) {
        ll a, b; cin>>a>>b;
        mp[a] = b;
    }
    mp[INF] = 0;
    ll last = -1;
    ll lv = -1;
    ll sm = 0;
    ll ans = N;
    map<ll,ll> mp2;
    for(auto [m, v] : mp){
        if(last != -1){
            ll d = m - last - 1;
            chmin(d, lv-1);
            chmax(d, 0ll);
            mp2[d]++;
            sm += d * (d+1) / 2;
        }
        last = m;
        lv = v;
    }
    ll tot = 0;
    ll num = N;
    last = 0;
    for(auto [m,v] : mp2){
        ll p  = v * (m * (m+1)/2 - last * (last+1)/2);
        if(tot + p > M){
            ll ok = 0, ng = m;
            while(ng-ok > 1){
                ll c = (ok+ng)/2;
                ll q  = v * (c * (c+1)/2 - last * (last+1)/2);
                if(tot + q > M) ng = c;
                else ok = c;
            }
            ans += ok * num;
            tot -= v * (ok * (ok+1)/2 - last * (last+1)/2);
            ans += tot/(ok+1);
            return ans;
        } else {
            tot += p;
            ans += num * (m-last);
            num -= v;
        }
        last = m;
    }
    return ans;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T; cin>>T;
    while(T--){
        cout << solve() << endl;
    }
    return 0;
}

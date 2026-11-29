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
void solve(){
    ll N, M;
    cin >> N >> M;
    map<ll, vector<pair<int,int>>> mp;
    rep(i,M) {
        int u,v;
        cin>>u>>v;
        u--, v--;
        ll w;
        cin>>w;
        mp[w].push_back({u,v});
    }
    vector<ll> dp(N);
    for(auto [w, uvv]: mp){
        unordered_map<int, ll> mp2;
        for(auto uv : uvv){
            auto [u,v] = uv;
            chmax(mp2[v], dp[u]+w);
            chmax(mp2[u], dp[v]+w);
        }
        for(auto [p, v] : mp2){
            chmax(dp[p], mp2[p]);
        }
    }
    ll ans = 0;
    rep(i,N){
        chmax(ans, dp[i]);
    }
    cout << ans << endl;
    return;
}


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T; cin>>T;
    while(T--){
        solve();
    }
    return 0;
}

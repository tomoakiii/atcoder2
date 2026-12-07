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

    ll N,K;
    cin >> N >> K;
    ll M= N-1;
    vector uv(N, vector<ll>{});
    rep(i,M) {
        int u,v;
        cin>>u>>v;
        u--, v--;
        uv[u].emplace_back(v);
        uv[v].emplace_back(u);
    }
    vector<ll> C(N);
    rep(i,N) cin>>C[i];
    vector dp(N, vector<ll>(2, INF));
    auto dfs = [&](auto dfs, int cur, int pre = -1)->void{
        ll bsm = 0;
        vector<pair<ll,ll>> bw;
        for(auto nx : uv[cur]){
            if(nx == pre) continue;
            dfs(dfs, nx, cur);
            bsm += dp[nx][1];
            bw.push_back({dp[nx][1]-dp[nx][0], nx});
        }
        sort(bw.rbegin(), bw.rend());

        ll white=bsm, black=bsm+C[cur];
        ll t = 0;
        rep(i,bw.size()){
            t += bw[i].first;
            ll cnt = i+1;
            ll p = (cnt + K - 1) / K;
            ll p2 = (cnt + 1 + K - 1) / K;
            chmin(black, bsm - t + p2 * C[cur]);
            chmin(white, bsm - t + p * C[cur]);
        }

        dp[cur][0] = white;
        dp[cur][1] = black;
    };
    dfs(dfs, 0);
    ll ans = min(dp[0][1], dp[0][0]);
    cout << ans << endl;


    return 0;
}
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
    ll N,M,Y;
    cin >> N >> M >> Y;
    vector<ll> P(8);
    rep(i,8) cin>>P[i];
    vector uv(N, vector<pair<int,int>>{});
    rep(i,M) {
        int u,v,c;
        cin>>u>>v>>c;
        c--;
        u--, v--;
        uv[u].emplace_back(v,c);
        uv[v].emplace_back(u,c);
    }
    ll ful=1ll<<8;
    ll ans=INF;
    rep(S,ful){
        ll sm=0;
        vector<bool> ok(8);
        rep(i,8){
            if(S>>i & 1) {
                sm+=P[i];
                ok[i]=true;
            }
        }
        if(sm>Y)continue;

        queue<int> que;
        vector<ll> dist(N, INF);
        dist[0] = 0;
        que.push(0);
        while(!que.empty()){
            auto i = que.front();
            que.pop();
            for(auto [nx, c] : uv[i]) {
                if(!ok[c])continue;
                if(chmin(dist[nx], dist[i] + 1)) {
                    que.push(nx);
                }
            }
        }
        chmin(ans,dist[N-1]);
    }
    if(ans==INF)cout<<-1<<endl;
    else cout<<ans<<endl;
    return 0;
}
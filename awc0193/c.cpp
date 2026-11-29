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
    ll H,W;
    cin >> H >> W;
    vector<string> G(H);
    rep(i,H) cin>>G[i];
    vector visit(H, vector<bool>(W));
    queue<pair<int,int>> que;
    que.push({0,0});
    ll ans=0;
    while(!que.empty()){
        auto q=que.front();
        auto [i,j]=q;
        que.pop();
        visit[i][j]=true;
        int ni=i, nj=j;
        if(G[i][j]=='U')ni--;
        if(G[i][j]=='D')ni++;
        if(G[i][j]=='L')nj--;
        if(G[i][j]=='R')nj++;
        if(ni<0 || ni>=H || nj<0 || nj>=W){
            cout<<ans<<endl;
            return 0;
        }
        if(visit[ni][nj]){
            cout<<-1<<endl;
            return 0;
        }
        que.push({ni,nj});
        ans++;
    }
    return 0;
}
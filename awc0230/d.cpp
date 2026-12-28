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
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    if(N==1){
        cout<<0<<endl;
        return 0;
    }
    vector dist(N,vector(N,vector<ll>(2, INF)));
    int l=0,r=N-1;
    typedef tuple<int,int,bool,ll> tpl;
    priority_queue<tpl,vector<tpl>,greater<tpl>> que;
    dist[0][N-2][1]=0; dist[1][N-1][0]=0;
    que.push(make_tuple(1,N-1,0,dist[1][N-1][0]));
    que.push(make_tuple(0,N-2,1,dist[0][N-2][1]));
    ll ans=INF;
    while(!que.empty()){
        auto [l,r,b,p]=que.top();
        que.pop();
        if(dist[l][r][b] < p)continue;
        if(b==0){
            ll lv=A[l-1];
            ll d=abs(A[l]-lv);
            ll p2=p;
            if(L<=d&&d<=R) {
                if(l==r) chmin(ans, p2);
                else if (chmin(dist[l+1][r][0], p2)) que.push(make_tuple(l+1,r,0,dist[l+1][r][0])); 
            }
            p2=p+1;
            d=abs(A[r]-lv);
            if(L<=d&&d<=R) {
                if(l==r) chmin(ans, p2);
                else if(chmin(dist[l][r-1][1], p2)) que.push(make_tuple(l,r-1,1,dist[l][r-1][1])); 
            }
            }else {
            ll lv=A[r+1];
            ll d=abs(A[l]-lv);
            ll p2=p+1;
            if(L<=d&&d<=R) {
                if(l==r) chmin(ans, p2);
                else if(chmin(dist[l+1][r][0], p+1)) que.push(make_tuple(l+1,r,0,dist[l+1][r][0])); 
            }
            d=abs(A[r]-lv);
            p2=p;
            if(L<=d&&d<=R) {
                if(l==r) chmin(ans, p2);
                else if(chmin(dist[l][r-1][1], p)) que.push(make_tuple(l,r-1,1,dist[l][r-1][1])); 
            }
        }
    }
    if(ans==INF)cout<<-1<<endl;
    else cout<<ans<<endl;
    return 0;
}
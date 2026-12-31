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
    ll N,M;
    cin >> N >> M;
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    unordered_map<ll,ll>mp1,mp2;
    auto push = [&](unordered_map<ll,ll> &mp, ll x, ll v){
        if(x>M)return;
        if(mp.contains(x))chmin(mp[x],v);
        else mp[x]=v;
    };
    mp1[0]=0;
    rep(i,N){
        unordered_map<ll,ll>mp3;
        for(auto [v,c]:mp2){
            push(mp3, v+A[i], c+1);
        }
        for(auto [v,c]:mp1){
            push(mp3, v+A[i], c);
            push(mp2, v, c);
        }
        swap(mp3, mp1);
    }
    vector<ll> ans(M+1,INF);
    for(auto [x,v]:mp1) chmin(ans[x],v);
    for(auto [x,v]:mp2) chmin(ans[x],v+1);
    for(int i=1;i<=M;i++)if(ans[i]==INF)cout<<-1<<endl;else cout<<ans[i]<<endl;
    return 0;
}
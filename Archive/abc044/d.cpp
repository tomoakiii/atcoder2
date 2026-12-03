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
    ll N,S;
    cin >> N >> S;
    vector<ll> D;
    ll p = N-S;
    if(p<0){
        cout<<-1<<endl;
        return 0;
    }
    if(p==0){
        cout<<N+1<<endl;
        return 0;
    }
    for(ll x=1;x<=sqrtl(p);x++){
        if(p%x == 0){
            D.push_back(x);
            if(p/x != x) D.push_back(p/x);
        }
    }
    ll ans = INF;
    for(auto d:D){
        ll d2 = d+1;
        ll sm = 0;
        ll N2=N;
        while(N2){
            sm+=N2%d2;
            N2/=d2;
        }
        if(sm==S)chmin(ans,d2);
    }
    if(ans==INF)cout<<-1<<endl;
    else cout<<ans<<endl;
    return 0;
}
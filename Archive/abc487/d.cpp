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
    ll N,M;
    cin >> N >> M;
    ll K = 1e6;
    vector<set<ll>> S(K+1),T(K+1);
    pair<ll,ll> mxr={0,0}, mnr={INF,INF};
    pair<ll,ll> mxr2={0,0}, mnr2={INF,INF};


    rep(i,N){
        ll r,c; cin>>r>>c;
        S[r].insert(c);
        chmin(mnr,{r,c});
        chmax(mxr,{r,c});
    }
    rep(i,M){
        ll r,c; cin>>r>>c;
        T[r].insert(c);
        chmin(mnr2,{r,c});
        chmax(mxr2,{r,c});
    }
    pair<ll,ll> t = {mxr2.first - mxr.first, mxr2.second - mxr.second};
    vector<set<ll>> X(K+1);
    rep(i,K+1){
        if(i+t.first<0 || i+t.first>K) continue;
        for(auto s:S[i]){
            X[i+t.first].insert(s+t.second);
        }
    }
    auto t2 = t;
    t = {mnr2.first - mnr.first, mnr2.second - mnr.second};
    rep(i,K+1){
        if(i+t.first<0 || i+t.first>K) continue;
        for(auto s:S[i]){
            X[i+t.first].insert(s+t.second);
        }
    }

    rep(i,K+1){
        if(T[i].size() != X[i].size()) {
            cout << -1 << endl;
            return 0;
        }
        auto it = T[i].begin();
        auto it2 = X[i].begin();
        while(it != T[i].end()){
            if(*it != *it2){
                cout << -1 << endl;
                return 0;
            }
            it++, it2++;
        }
    }

    cout << 2 << endl;
    cout << t.first << " " << t.second << endl;
    cout << t2.first << " " << t2.second << endl;
    return 0;
}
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
    vector<pair<ll,int>> W(N);
    vector<ll> S(N);
    rep(i,N)cin>>W[i].first,W[i].second=-i;
    rep(i,N){
        cin>>S[i];
        S[i]--;
    }
    sort(W.rbegin(),W.rend());
    vector<ll> spot(M+10);
    set<pair<int,int>> st;
    st.insert({INFi,INFi});
    st.insert({-1,-1});
    for(auto [w,i]:W){
        i *= -1;
        int s = S[i];
        auto it = st.upper_bound({s,INFi});
        auto it2 = it;
        it--;
        auto [l,r] = *it;
        pair<int,int> xr;
        
        if(r == s-1) {
            spot[s] = i+1;
            st.erase(it);
            xr = {l, s};
        } else if (r < s-1) {
            spot[s] = i+1;
            xr = {s, s};
        } else if(r>=s) {
            if(r < M-1){
                spot[s] = i+1;
                xr = {l, r+1};
            }
        }
        st.insert(xr);
        auto [l2,r2] = *it2;
        if(l2 == INFi)continue;
        if(l2 == xr.second+1){
            st.erase(xr);
            st.erase(it2);
            st.insert({xr.first, r2});
        }
    }
    rep(i,M)cout<<spot[i]<<"\n";
    return 0;
}
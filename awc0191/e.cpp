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
    ll N;
    cin >> N;
    vector<ll> P(N),S(N),D(N);
    rep(i,N) {
        cin>>P[i]; P[i]--;
    }
    rep(i,N) cin>>S[i];
    rep(i,N) cin>>D[i];
    dsu UF(N);
    rep(i,N){
        UF.merge(P[i], i);
    }
    vector A(N, vector<pair<ll,int>>{});
    vector<pair<int,int>> B(N);
    for(auto g: UF.groups()){
        int l = UF.leader(g[0]);
        for(auto i: g) A[l].push_back({S[i], i});
        sort(A[l].begin(), A[l].end());
        rep(i,A[l].size()) {
            auto [a,j] = A[l][i];
            B[j] = {l, i};
        }
    }
    rep(i,N){
        if(S[i] >= D[i]) {
            cout<<i+1<<" \n"[i==N-1];
            continue;
        }
        auto [l, idx] = B[i];
        if(A[l][A[l].size()-1].first < D[i]) {
            cout<<-1<<" \n"[i==N-1];
            continue;
        }
        int ok = A[l].size()-1, ng = idx;
        while(ok-ng>1){
            int mid = (ok+ng)/2;
            if(A[l][mid].first >= D[i]) ok = mid;
            else ng = mid;
        }
        cout<<A[l][ok].second+1<<" \n"[i==N-1];
    }
    return 0;
}
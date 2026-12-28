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
    vector<ll> A(N);
    scc_graph G(N);
    rep(i,N){
        int a; cin>>a; a--;
        G.add_edge(a, i);
        A[i] = a;
    }
    ll ans = 0;
    for(auto gv:G.scc()){
        if(gv.size() > 1){
            ans += gv.size();
        }
    }
    cout << ans << endl;
    return 0;
}
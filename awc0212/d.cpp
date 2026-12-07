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
    ll N,M,B;
    cin >> N >> M >> B;
    vector<ll> C(N), G(N);
    rep(i,N){
        string s;
        cin>>C[i]>>s;
        ll a = 0;
        for(auto c:s){
            a*=2;
            a+=c=='1';
        }
        G[i] = a;
    }
    ll ful = 1ll<<N;
    ll ans = 0;
    rep(S,ful){
        ll cost=0;
        ll g = 0;
        rep(i,N){
            if(S>>i&1){
                cost += C[i];
                g |= G[i];
            }
        }
        if(cost<=B) chmax(ans, (ll)__builtin_popcountll(g));
    }
    cout << ans << endl;
    return 0;
}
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
typedef modint1000000007 mint;
int main(){
    ll N,K;
    cin >> N >> K;
    vector<mint> cnt(K+1);
    for(ll i=K;i>=1;i--){
        mint sm = (K/i);
        cnt[i] = sm.pow(N);
        for(ll p=i+i; p<=K; p+=i){
            cnt[i] -= cnt[p];
        }
    }
    mint ans = 0;
    rep(i,K+1)ans+=cnt[i]*i;
    cout << ans.val() << endl;
    return 0;
}
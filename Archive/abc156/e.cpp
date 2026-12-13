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

template <class Type> class Combination{
public:
    vector<mint> fct{}; // array of factorial. fct[k] = k!
    vector<mint> rfct{}; // rmfct[k] = 1/k!
    Combination(int M){
        fct.resize(M+1, 1);
        rfct.resize(M+1, 1);
        for(ll i=2; i<=M; i++) {
            mint ip = i;
            fct[i] = fct[i-1] * ip;
        }
        rfct[M] = 1/fct[M];
        for(ll i=M; i>1; i--) {
            mint ip = i;
            rfct[i-1] = rfct[i] * ip;
        }
    }

    // kCr = (k!)/(r!)/((k-r)!)
    mint comb(ll n, ll k){
        if (n < k || k < 0) return 0;
        return fct[n] * rfct[k] * rfct[n-k];
    };

};

// nCk = nC(n+n-k)
ll cmb(ll n, ll k){
    if(n-k < k)  k = n-k;
    ll u = 1, l = 1;
    ll st = n, st2 = 1;
    rep(i,k) {
        u *= st;
        st--;
        l *= st2;
        st2++;
    }
    return u/l;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N,K;
    cin >> N >> K;
    chmin(K,N-1);
    Combination<mint> CMB(N);
    mint ans = 1;
    for(ll k=1; k<=K; k++){
        auto c = CMB.comb(N, k);
        auto d = CMB.fct[N-1] * CMB.rfct[N-k-1] * CMB.rfct[k];
        auto e = c*d;
        //cerr << c.val() << " " << d.val() << endl;
        ans += e;
    }
    cout << ans.val() << endl;
    return 0;
}
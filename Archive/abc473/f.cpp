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
using S = ll;
using F = ll;
S op(S l, S r) { return max(l, r); }
S e() { return -INF; }
S mapping(F l, S r) { return r += l; }
F composition(F l, F r) { return l + r; }
F id() { return 0; }



int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N;
    string T;
    ll Q;
    cin >> N >> T >> Q;
    vector<ll> A(N+1);
    rep(i,N){
        if(T[i]=='B') A[i+1] = A[i] + 1;
        else  A[i+1] = A[i] - 1;
    }
    lazy_segtree<S, op, e, F, mapping, composition, id> LS(N+1);
//    lazy_segtree<S, op2, e, F, mapping, composition, id> LS2(N+1);
    rep(i,N+1){
        LS.set(i,A[i]);
//        LS2.set(i,A[i]);
    }
    while(Q--){
        int quu; cin>>quu;
        if(quu == 1){
            int x; char c; cin>>x>>c; x--;
            if(T[x] == 'B' && c == 'A') {
                LS.apply(x+1,N+1,-2);
//                LS2.apply(x+1,N+1,-2);
            } else if (T[x] == 'A' && c == 'B'){
                LS.apply(x+1,N+1,2);
//                LS2.apply(x+1,N+1,2);
            }
            T[x] = c;
        } else {
            int l, r; cin >> l >> r;
            ll ng = LS.get(l-1);
//            ll sm = LS2.prod(l,r+1);
            ll sm = LS.prod(l,r+1);
            
            // rep(i,N+1)cerr<<LS.get(i)<<" \n"[i==N];
            // cerr << sm << " " << ng << endl;
            
            if(sm > ng)cout<<"No"<<endl;
            else cout<<"Yes"<<endl;
        }
    }
    return 0;
}
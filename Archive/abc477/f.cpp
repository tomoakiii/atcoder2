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


struct S{
    ll value=0;
    int size=1;
};
S op(S a, S b){ return S(a.value+b.value, a.size+b.size); }
S e(){ return S(0, 0); }
using F =  long long;
S mapping(F f, S x){
    x.value += f * x.size;
    return x;
}
F composition(F f, F g){ return f + g; }
F id(){ return 0; }


int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N,M,Q;
    cin >> N >> M >> Q;
    vector<vector<tuple<int,ll,ll>>> query(N+1);
    lazy_segtree<S, op, e, F, mapping, composition, id> LS(vector<S>(M+1));
    rep(i,N){
        ll l,r; cin>>l>>r;
        query[i+1].push_back(make_tuple(-1,l,r));
    }
    rep(i,Q){
        ll a,b,c,d;
        cin >> a >> b >> c >> d;
        query[a-1].push_back(make_tuple(i,c,d));
        query[b].push_back(make_tuple(i+Q,c,d));
    }
    vector<ll> ans(Q);
    rep(i,N+1){
        for(auto [q,l,r] : query[i]){
            if(q==-1)LS.apply(l,r+1,1);
            else if(q<Q) ans[q]-=LS.prod(l,r+1).value;
            else ans[q-Q]+=LS.prod(l,r+1).value;
        }
    }
    for(auto a:ans)cout<<a<<endl;
    return 0;
}
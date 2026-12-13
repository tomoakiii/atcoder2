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
// Coodinate Compression
// https://youtu.be/fR3W5IcBGLQ?t=8550
template<typename T=int>
struct CC {
    bool initialized;
    vector<T> xs;
    CC(): initialized(false) {}
    void add(T x) { xs.push_back(x);}
    void init() {
        sort(xs.begin(), xs.end());
        xs.erase(unique(xs.begin(),xs.end()),xs.end());
        initialized = true;
    }
    int operator()(T x) {
        if (!initialized) init();
        return upper_bound(xs.begin(), xs.end(), x) - xs.begin() - 1;
    }
    T operator[](int i) {
        if (!initialized) init();
        return xs[i];
    }
    int size() {
        if (!initialized) init();
        return xs.size();
    }
};

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N,K;
    cin >> N >> K;
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    ll ok=0, ng=2e9;
    auto chk = [&](ll x)->ll{
        int r=-1;
        CC<ll> cc;
        vector<ll> vv;
        ll sm=0, cnt=0;
        cc.add(0);
        vv.push_back(0);
        rep(i,N){
            sm+=A[i];
            ll p = sm-(i+1)*x;
            cc.add(p);
            vv.push_back(p);
        }
        int sz = cc.size();
        fenwick_tree<ll> FT(sz);
        for(auto v:vv){
            ll cv = cc(v);
            cnt += FT.sum(cv+1, sz);
            FT.add(cv,1);
        }
        return cnt;
    };
    while(ng-ok>1){
        ll c=(ok+ng)/2;
        if(chk(c) < K) ok=c;
        else ng=c;
    }
    cout << ok << endl;
    return 0;
}
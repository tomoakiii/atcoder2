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
    ll N,K,H;
    cin >> N >> K >> H;
    vector<ll> L(N),R(N);
    CC<ll> cc;
    rep(i,N) {
        cin>>L[i]>>R[i];
        cc.add(L[i]);
        cc.add(R[i]);
    }
    int sz = cc.size();
    vector<ll> dp(sz);
    rep(i,N){
        dp[cc(L[i])]++;
        dp[cc(R[i])]--;
    }
    rep(i,sz-1) dp[i+1]+=dp[i];
    set<pair<ll,ll>> st;
    ll l=-1,r;
    rep(i,sz) {
        if(dp[i]==K) {
            if(l==-1) l=cc[i];
        }else{
            if(l!=-1) {
                r=cc[i];
                st.insert({l,r});
                l=-1;
            }
        }
    }
    rep(i,N){
        auto it = st.lower_bound({R[i],0});
        if(it!=st.begin()){
            auto it2=it;
            it2--;
            if((*it2).second>R[i]){
                cout << 0 << endl;
                continue;
            }
        }
        if(it==st.end()){
            cout << H-R[i] << endl;
        }else{
            cout << (*it).first - R[i] << endl;
        }
    }
    return 0;
}
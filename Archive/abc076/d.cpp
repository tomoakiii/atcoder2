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
    ll N;
    cin >> N;
    vector<ll> T(N),V(N);
    ll sm=0;
    rep(i,N)cin>>T[i];

    map<ll,ll> TV;
    TV[0] = 0ll;
    rep(i,N){
        cin>>V[i];
        TV[sm+1] = V[i];
        sm+=T[i];
        TV[sm] = V[i];
    }
    TV[sm-1] = V[N-1];
    TV[sm] = 0ll;
    typedef pair<ll,ll> pli;
    priority_queue<pli,vector<pli>,greater<pli>> que;
    for(auto [t,v]: TV) que.push({v,t});

    while(!que.empty()){
        auto [v,t] = que.top();
        que.pop();
        if(TV[t] < v) continue;
        auto it = TV.lower_bound(t);
        auto it2 = it; it2++;
        if(it2!=TV.end()){
            auto [t2,v2] = *it2;
            ll ln = t2 - t;
            ll mv = v + ln;
            if(v2 > mv) {
                TV[t2] = mv;
                que.push({mv, t2});
            } else if(v2 < mv){
                ll dv = v2-v;
                ll nt = t + dv;
                TV[nt] = v2;
            }
        }
        if(it!=TV.begin()) {
            auto it3 = it; it3--;
            auto [t2,v2] = *it3;
            ll ln = t - t2;
            ll mv = v + ln;
            if(v2 > mv) {
                TV[t2] = mv;
                que.push({mv, t2});
            } else if(v2 < mv){
                ll dv = v2-v;
                ll nt = t - dv;
                TV[nt] = v2;
            }
        }
    }
    auto it = TV.begin();
    auto [lt, lv] = *it;
    it++;
    double ans = 0;
    while(it != TV.end()){
        auto [ct, cv] = *it;
        double dt = ct - lt;
        double da = lv + cv;
        ans += dt * da / 2;
        it++;
    }
    printf("%.20f\n", ans);
    return 0;
}
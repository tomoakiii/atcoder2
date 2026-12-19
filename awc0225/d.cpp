#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for (int i = 0; i < (n); ++i)
using ll = long long;

struct V {
  ll x, y; int i;
  V(ll x=0, ll y=0, int i=-1): x(x), y(y), i(i) {}
  ll cross(const V& a) const { return x*a.y - y*a.x;}
  ll dot(const V& a) const { return x*a.x + y*a.y;}
  ll dist() { return x*x + y*y; }
  V toV(const V& a) { return V(a.x-x, a.y-y); } // 自信から他ノードAに向かうベクトル
  V rev() { return V(-x, -y); } // 反転ベクトル
};


int main() {
    ll N,L,R; cin>>N>>L>>R;

    ll ans= 0;
    rep(i,N){
        ll x,y;
        cin>>x>>y;
        V V1(x,y);
        cin>>x>>y;
        V V2(x,y);
        if(V1.dist() > R*R) continue;
        if(V2.dist() > R*R) continue;
        if(V1.dist() < L*L) continue;
        if(V2.dist() < L*L) continue;
        V dV1 = V1.toV(V2);
        V dV2 = V2.toV(V1);
        if(V1.rev().dot(dV1) <= 0) {
            ans++; continue;
        }
        if(V2.rev().dot(dV2) <= 0) {
            ans++; continue;
        }
        __uint128_t S = abs(V1.cross(V2));
        __uint128_t l = dV1.dist();
        if(L*L*l > S*S) {
            continue;
        }
        ans++;
    }
    cout<<ans<<endl;
    return 0;
}
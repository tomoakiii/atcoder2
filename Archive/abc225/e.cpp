// https://atcoder.jp/contests/abc442/tasks/abc442_e
// 時計回りに(x,y)座標の群をソートする。
// 角度が完全に同一になるものはcross関数の返り値が0になることで判定する
#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for (int i = 0; i < (n); ++i)
using ll = long long;

struct V {
  ll x, y; int i;
  V(ll x=0, ll y=0, int i=-1): x(x), y(y), i(i) {}
  ll cross(const V& a) const { return x*a.y - y*a.x;}
  bool up() const { return y > 0 || (y == 0 && x > 0);}
  bool operator<(const V& a) const {
    if (up() != a.up()) return up();
    return cross(a) > 0;
  }
  ll dot(const V& a) const { return x*a.x + y*a.y;}
  ll dist() { return x*x + y*y; }
  V toV(const V& a) { return V(a.x-x, a.y-y); } // 自信から他ノードAに向かうベクトル
  V rev() { return V(-x, -y); } // 反転ベクトル
};


int main() {
    int N;
    cin >> N;
    vector<V> P(N+N);
    ll ans=0;
    rep(i,N){
        ll x,y; cin>>x>>y;
        P[i].x = x, P[i].y = y, P[i].i = i;
        P[i+N] = P[i];
    }

    cout<<mp.size()<<endl;
    return 0;
}
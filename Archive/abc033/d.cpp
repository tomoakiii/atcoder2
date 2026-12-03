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
};

int main() {
  ll N;
  cin >> N;
  vector<ll> X(N),Y(N);
  rep(i,N)cin>>X[i]>>Y[i];
  ll dig=0, big=0;
  rep(i,N){
    vector<V> ps(N-1);
    int id = 0;
    rep(j,N){
      if(i!=j){
        V node;
        node.x = X[j]-X[i];
        node.y = Y[j]-Y[i];
        node.i = id;
        ps[id] = node;
        id++;
      }
    }
    sort(ps.begin(), ps.end());
    //reverse(ps.begin(),ps.end());
    rep(j,N-1)ps.push_back(ps[j]);
    int r = 0, r2 = 0;
    auto dot = [](V a, V b)->ll{
      return (a.x*b.x + a.y*b.y);
    };
    auto cross = [](V a, V b)->ll{
      return (a.x*b.y - a.y*b.x);
    };
    rep(l,N-1){
      if(r2<l)r2=l;
      if(r<l)r=l;
      while(cross(ps[l], ps[r2+1]) > 0){
        r2++;
      }
      if(l==r2)continue;
      while(r+1<=r2 && r+1<ps.size()){
        ll d = dot(ps[l], ps[r+1]);
        if(d >= 0){
          r++;
        }else{
          break;
        }
      }
      ll d = dot(ps[l], ps[r]);
      if(d == 0) {
        dig++, big+=r2-r;
      } else {
        big+=r2-r;
      }
    }
  }
  ll tot = N * (N-1) * (N-2) / 6;
  ll small = tot-dig-big;
  cout << small << " " << dig << " " << big << endl;
  return 0;
}
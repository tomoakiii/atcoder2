#include <bits/stdc++.h>
#include <atcoder/all>
using namespace std;
using namespace atcoder;
#define rep(i, n) for (ll i = 0; i < (n); ++i)
template <typename T>
inline bool chmax(T& a, T b) {
  return ((a < b) ? (a = b, true) : (false));
}
template <typename T>
inline bool chmin(T& a, T b) {
  return ((a > b) ? (a = b, true) : (false));
}
typedef long long ll;
const ll INF = 0x0F0F0F0F0F0F0F0F;
const int INFi = 0x0F0F0F0F;

typedef modint998244353 mint;

/* ---------------------------------------
 [How to]
 Get max value in range l to r
 LS.prod(l,r+1);

 Add x in range l to r
 LS.apply(l,r+1,x);
--------------------------------------- */
using tS = ll;
using tF = ll;
tS op(tS l, tS r) { return max(l, r); }
tS e() { return 0; }
tS mapping(tF l, tS r) { return r += l; }
tF composition(tF l, tF r) { return l + r; }
tF id() { return 0; }

/* ---------------------------------------
 [How to]
 Overwrite by value x in range l to r
 LS.apply(l,r+1,x);

 Get sum in range l to r
 S gt = LS.prod(l, r+1)

 Get value at index i
 LS.get(i).value.val()
--------------------------------------- */
struct tS{
    ll value=0;
    int size=1;
};
// 区間和。幅も和
tS op(tS a, tS b){ return tS(a.value+b.value, a.size+b.size); }
// 単位減。幅はゼロ。op(a,e) → aとなるように
tS e(){ return tS(0, 0); }
using tF =  long long;
// 写像=代入。葉にxを代入するとモノイドには幅x要素を代入する
tS mapping(tF f, tS x){
    if(f!=INF) x.value = f * x.size;
    return x;
}
// g(x)が先、f(g(x))を後に適用した場合の関数合成
// 基本は後勝ちでf。ただしfが処理なしならgをそのまま。
tF composition(tF f, tF g){ return (f!=INF? f : g); }
// 恒等写像 = 無視されるべき写像
tF id(){ return INF; }




/* ---------------------------------------
 [How to]
 Get minimum value and its index in range l to r
 S gt = LS.prod(l, r+1)
 gt.first -> value
 gt.second -> index

 Add value x at range l to r
 LS.apply(l, r+1, x) ;
--------------------------------------- */
using tS = pair<ll,int>;
using tF = ll;

tS op(tS a, tS b){ return std::min(a, b); }
tS e(){ return {INF, -1}; }
tS mapping(tF f, tS x){
    x.first += f;
    return x;
}
tF composition(tF f, tF g){ return f+g; }
tF id(){ return 0; }


/* ---------------------------------------
 [How to]
  Get sum in range l to r
  LS.prod(l, r+1).value
  
  Add value x at range l to r
  LS.apply(l, r+1, x) ;
--------------------------------------- */
struct tS{
    ll value=0;
    int size=1;
};
tS op(tS a, tS b){ return tS(a.value+b.value, a.size+b.size); }
tS e(){ return tS(0, 0); }
using tF =  long long;
tS mapping(tF f, tS x){
    x.value += f * x.size;
    return x;
}
tF composition(tF f, tF g){ return f + g; }
tF id(){ return 0; }


/* ---------------------------------------
 [How to]
 Update value in range l to r
 A[i] = a * A[i] + b

 Add value x at range l to r
 LS.apply(l, r+1, x) ;
--------------------------------------- */
using tS = mint;
struct tF{
  mint a,b;
  tF(mint a=1, mint b=0): a(a),b(b){}
};
tS op(S a, S b){ return a+b; }
tS e(){ return 0; }
tS mapping(tF f, tS x){
    return a*x + b;
}
tF composition(tF f, tF g){
  return tF(f.a * g.a, g.b+g.a*f.a);
}
tF id(){ return tF(1,0); }


int main(){
  ll N; cin>>N;
  lazy_segtree<tS, op, e, tF, mapping, composition, id> LS(vector<tS>(N));
  return 0;
}



/* ---------------------------------------
 [How to]
 区間内の最小値を求め、その最小値がいくつあるかを数える。
 更新→区間内に1を足して、各々の個数が更新される。
 ABC449-F問題
 https://atcoder.jp/contests/abc449/submissions/me
--------------------------------------- */
struct tS { ll val, num;};
tS op(tS a, tS b) {
  if (a.val < b.val) return a;
  if (a.val > b.val) return b;
  a.num += b.num;
  return a;
}
tS e() { return tS(INF,0);}
typedef ll tF;
tS mapping(tF f, tS x) { x.val += f; return x;}
tF composition(tF f, tF g) { return f+g;}
tF id() { return 0;}




/* ---------------------------------------
 [How to]
 ・区間LからRまでにAを足す区間和
 ・区間LからRまでの ∑[i=L~R] Ai^2, ∑[i=L~R] Ai をそれぞれ求める区間二乗SUM
 ・https://atcoder.jp/contests/abc455/tasks/abc455_f
--------------------------------------- */
typedef modint998244353 mint;
struct tS {
    mint s2=0, s1=0; // s2: ai^2, s1: ai^1
    ll sz=1;
};
using tF = mint;
tS op(tS a, tS b) {
    return { (a.s2 + b.s2), (a.s1 + b.s1), (a.sz + b.sz) };
}
tS e() { return {0, 0, 0}; }
tS mapping(tF f, tS x) {
    mint new_s2 = (x.s2 + 2 * f * x.s1 + f * f * x.sz);
    mint new_s1 = (x.s1 + f * x.sz);
    return { new_s2, new_s1, x.sz };
}
tF composition(tF f, tF g) { return (f + g); }
tF id() { return 0; }

int main(){
    ll N,Q;
    cin >> N >> Q;
    vector<tS> A(N);
    vector<ll> B(N);
    lazy_segtree<tS, op, e, tF, mapping, composition, id> LS(A);
    vector<ll> ans(Q);
    rep(i,Q) {
        int l,r; ll a;
        cin>>l>>r>>a;
        l--,r--;
        LS.apply(l,r+1,a);
        S x = LS.prod(l,r+1);
        mint y = x.s1*x.s1 - x.s2;
        y /= 2;
        ans[i] = y.val();
    }
    rep(i,Q) cout<<ans[i]<<endl;
    return 0;
}
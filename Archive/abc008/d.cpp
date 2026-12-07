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
    ll W,H;
    cin >> W >> H;
    ll N; cin>>N;
    vector<ll> X(N),Y(N);
    rep(i,N) cin>>X[i]>>Y[i];
    ll ful=1ll<<N;
    typedef tuple<ll,ll,ll,ll> node;
    map<node, ll> memo;
    auto func = [&](auto func, node area)->ll{
        if(memo.contains(area)) return memo[area];
        ll mx = 0;
        auto [x0,x1,y0,y1] = area;
        rep(i,N){
            if(x0 < X[i] && X[i] < x1 && y0 < Y[i] && Y[i] < y1){
                ll sm = x1 - x0 - 1 + y1 - y0 - 1 - 1;
                ll nx0,nx1,ny0,ny1;
                nx0 = x0, nx1 = X[i], ny0 = y0, ny1 = Y[i];
                node nx=make_tuple(nx0,nx1,ny0,ny1); sm += func(func, nx);
                nx0 = x0, nx1 = X[i], ny0 = Y[i], ny1 = y1;
                nx=make_tuple(nx0,nx1,ny0,ny1); sm += func(func, nx);
                nx0 = X[i], nx1 = x1, ny0 = y0, ny1 = Y[i];
                nx=make_tuple(nx0,nx1,ny0,ny1); sm += func(func, nx);
                nx0 = X[i], nx1 = x1, ny0 = Y[i], ny1 = y1;
                nx=make_tuple(nx0,nx1,ny0,ny1); sm += func(func, nx);
                chmax(mx, sm);
            }
        }
        return memo[area] = mx;
    };
    node st = make_tuple(0,W+1,0,H+1);
    cout << func(func, st) << endl;
    return 0;
}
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
typedef modint998244353 mint;
int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll A,B,K;
    cin >> A >> B >> K;
    auto cnt = [&](ll x)->ll{
        ll st = 0;
        ll cnt = 0;
        do{
            st = st*10 + 9;
            st%=x;
            cnt++;
            if(cnt >= 2*x) return -1;
        }while(st > 0);
        return cnt;
    };
    ll ac = cnt(A);
    ll ab = cnt(B);
    auto ans = [](ll nm)->void{
        mint y = 10;
        mint x = y.pow(nm) - 1;
        cout << x.val() << endl;
    };
    if(ac==-1){
        cout << -1 << endl;
        return 0;
    }
    if(ab == -1){
        ans(K*ac);
        return 0;
    }
    ll lc = lcm(ac,ab);
    if(ac == lc){
        cout << -1 << endl;
        return 0;
    }
    ll ok = 2e18, ng = 0;
    while(ok-ng>1){
        ll c = (ok+ng)/2;
        if(c/ac - c/lc >= K)ok=c;
        else ng=c;
    }
    ans(ok);
    return 0;
}
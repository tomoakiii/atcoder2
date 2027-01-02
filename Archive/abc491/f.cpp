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
typedef __int128_t ul;
void solve(){
    ll A,B,C,D,L,R;
    cin>>A>>B>>C>>D>>L>>R;
    ul a=A,b=B,c=C,d=D;
    ul adbc=a*d-b*c;
    if(adbc<0)adbc=-adbc;
    if(adbc==0){
        cout << 1 << endl;
        return;
    }
    auto func = [&](ll y)->ll{
        return (a*y+b)/(c*y+d);
    };
    // ng: |f(c) - f(c+1)| >= 1 を満たす最大
    // ok: |f(c) - f(c+1)| < 1 を満たす最小（または R）
    ll ng = L-1, ok = R;
    while(ok - ng >1){
        ul m = (ok+ng)/2;
        if(adbc >= (c*(m+1)+d)*(c*m+d) ) ng = m;
        else ok = m;
    }
    ll rm = abs(func(R) - func(ok));

    cout << ok - L + 1 + rm << endl;
}

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    int T; cin>>T;
    while(T--){
        solve();
    }
    return 0;
}

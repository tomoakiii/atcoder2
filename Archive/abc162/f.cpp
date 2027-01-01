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
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    vector<ll> dpL(N,-INF),dpR(N,-INF);
    dpL[0] = A[0];
    dpL[1] = A[1];
    for(int i=2;i<N;i++){
        dpL[i] = dpL[i-2]+A[i];
    }
    dpR[N-1] = A[N-1];
    dpR[N-2] = A[N-2];
    for(int i=N-3;i>=0;i--){
        dpR[i] = dpR[i+2]+A[i];
    }
    ll ans = 0;
    for(int i=0;i<N;i++){
        if(i==0){
            chmax(ans,dpR[0]);
            continue;
        }else if(i==N-1){
            chmax(ans,dpL[N-1]);
            continue;
        } else{
            ll tmp = 0;
            tmp+=dpL[i-1];
            tmp+=dpR[i+1];
            chmax(ans,tmp);
        }
    }
    cout << ans << endl;
    return 0;
}
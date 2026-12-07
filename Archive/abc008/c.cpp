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
    vector<ll> B(N);
    rep(i,N)rep(j,N)if(i!=j && A[j]%A[i]==0) B[j]++;
    double ans=0;
    rep(i,N){
        if(B[i]%2==0)ans+= ((double)(B[i]+2)/2.0) / (double)(B[i]+1);
        else ans+=0.5;
        cerr<<ans<<endl;
    }
    printf("%.20f\n",ans);
    return 0;
}
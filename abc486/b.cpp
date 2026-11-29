#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for (ll i = 0; i < (n); ++i)
template<typename T> inline bool chmax(T &a, T b) { return ((a < b) ? (a = b, true) : (false)); }
template<typename T> inline bool chmin(T &a, T b) { return ((a > b) ? (a = b, true) : (false)); }

typedef long long ll;
const ll INF = 0x0F0F0F0F0F0F0F0F;
const int INFi = 0x0F0F0F0F;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N,M;
    cin >> N >> M;
    vector<ll> A(101);
    rep(i,N) {
        ll a; cin>>a; A[a]=1;
    }
    rep(i,M){
        ll x, y; cin>>x>>y;
        A[x]=0;
        A[y]=1;
    }
    rep(i,101){
        if(A[i] == 1) cout<<i<<" ";
    }
    cout<<endl;
    return 0;
}
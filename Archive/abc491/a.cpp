#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
#define rep(i,n) for (ll i = 0; i < (n); ++i)
template<typename T> inline bool chmax(T &a, T b) { return ((a < b) ? (a = b, true) : (false)); }
template<typename T> inline bool chmin(T &a, T b) { return ((a > b) ? (a = b, true) : (false)); }

typedef long long ll;
const ll INF = 0x7F7F7F7F7F7F7F7F;
const int INFi = 0x7F0F0F0F;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string S[2];
    ll V[2];
    rep(k,2)cin>>S[k]>>V[k];
    if(V[0]>V[1])cout<<S[0]<<endl;
    else if(V[0]<V[1])cout<<S[1]<<endl;
    else cout<<"DRAW"<<endl;

    return 0;
}
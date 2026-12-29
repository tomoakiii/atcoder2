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
    ll N, M;
    cin >> N >> M;
    vector A(N, vector<int>(M));
    rep(i,N){
        int T; cin>>T;
        rep(j,T){
            int a; cin>>a; a--;
            A[i][a]=true;
        }
    }
    vector<int> S(M),P(M);
    rep(i,M)cin>>S[i];
    rep(i,min(N,M)){
        for(int j=i;j<N;j++){
            if(A[j][i]){
                swap(A[i],A[j]);
                break;
            }
        }
        rep(k,N){
            if(k==i)continue;
            if(A[k][i]) {
                rep(j,M)A[k][j]^=A[i][j];
            }
        }
    }
    rep(i,min(N,M)){
        if(S[i]==1){
            rep(j,M)P[j]^=A[i][j];
        }
    }
    if(S!=P){
        cout<<0<<endl;
        return 0;
    }
    ll cnt=0;
    rep(i,N){
        if(A[i]==vector<int>(M,0))cnt++;
    }
    mint ans=1;
    rep(i,cnt)ans*=2;
    cout<<ans.val()<<endl;
    rep(i,N)rep(j,M)cerr<<A[i][j]<<" \n"[j==M-1];

    return 0;
}
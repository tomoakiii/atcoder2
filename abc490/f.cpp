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
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N,K;
    cin >> N >> K;
    vector<ll> A(N),B(N),C(N);
    rep(i,N) cin>>A[i];
    rep(i,N) cin>>B[i];
    auto rem = [](ll in)->ll{
        return (in + 64)%8;
    };
    rep(i,N){
        C[i] = rem(B[i]-A[i]);
    }
    rep(k,8){
        int c0=k;
        vector<ll> E(N);
        E[0]=k;
        ll sm=k;
        for(int i=1;i<N;i++){
            E[i] = rem(C[(K+i-1)%N]-C[(K+i-2)%N]-E[i-1]);
            sm+=E[i];
            if((K+i-1)%N < K-1) c0=rem(c0+E[i]);
        }
        if(c0==C[0]) {
            cout<<sm<<endl;
            return 0;
        }
    }
    return 0;
}
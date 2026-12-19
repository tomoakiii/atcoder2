#include <bits/stdc++.h>
using namespace std;
#define rep(i,n) for (ll i = 0; i < (n); ++i)

typedef long long ll;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N,Q;
    cin >> N >> Q;
    vector<ll> C(N), A(N);
    rep(i,N) cin>>C[i];
    rep(i,N) cin>>A[i];
    rep(i,Q){
        ll s, t; cin>>s>>t;
        s--,t--;
        ll r = min(A[s], C[t]-A[t]);
        A[s]-=r;
        A[t]+=r;
    }
    rep(i,N)cout<<A[i]<<" \n"[i==N-1];
    return 0;
}
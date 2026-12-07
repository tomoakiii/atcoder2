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
    ll N,K;
    cin >> N >> K;
    vector<ll> A(N);
    ll sm=0;
    rep(i,N) {
        cin>>A[i];
        sm+=A[i];
    }
    vector<ll> v;
    v.push_back(sm);
    for(ll k=2;k*k<=sm;k++){
        if(sm%k==0) {
            v.push_back(k);
            if(sm/k != k) v.push_back(sm/k);
        }
    }
    sort(v.rbegin(),v.rend());
    for(auto a:v){
        vector<ll> pos;
        vector<ll> neg;
        rep(i,N){
            ll d = A[i]%a;
            if(d <= a-d) pos.push_back(d);
            else neg.push_back(a-d);
        }
        ll cnt = 0;
        while(!pos.empty() && !neg.empty()){
            if(pos.back() < neg.back()){
                neg[neg.size()-1] -= pos.back();
                cnt += pos.back();
                pos.pop_back();
            }else if(pos.back() > neg.back()){
                pos[pos.size()-1] -= neg.back();
                cnt += neg.back();
                neg.pop_back();
            }else{
                cnt += neg. back();
                pos.pop_back();
                neg.pop_back();
            }
        }
        ll sm=0;
        for(auto p:pos){
            sm+=p;
        }
        cnt += sm/2;
        for(auto p:neg){
            sm+=p;
        }
        cnt += sm/2;
        if(cnt<=K){
            cout << a << endl;
            return 0;
        }
    }
    cout<<1<<endl;
    return 0;
}
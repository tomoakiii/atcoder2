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
        deque<ll> pos;
        deque<ll> neg;
        rep(i,N){
            ll d = A[i]%a;
            if(d <= a-d) pos.push_back(d);
            else neg.push_back(a-d);
        }
        sort(pos.rbegin(),pos.rend());
        sort(neg.rbegin(),neg.rend());

        ll cnt = 0;
        while(!pos.empty() || !neg.empty()){
            if(pos.empty())swap(pos,neg);
            if(!pos.empty() && !neg.empty()){
                if(pos.back() > neg.back()) swap(pos,neg);
                neg[neg.size()-1] -= pos.back();
                cnt += pos.back();
                pos.pop_back();
                if(neg[neg.size()-1]==0) neg.pop_back();
            }else if(neg.empty()){
                int sz = pos.size();
                pos[0] += pos[sz-1];
                cnt += pos[sz-1];
                pos.pop_back();
                if(pos[0] == a) pos.pop_front();
                else if(2*pos[0] > a) {
                    neg.push_back(a-pos[0]);
                    pos.pop_front();
                }
            }
            sort(pos.rbegin(), pos.rend());
            sort(neg.rbegin(), neg.rend());

        }

        if(cnt<=K){
            cout << a << endl;
            return 0;
        }
    }
    cout<<1<<endl;
    return 0;
}
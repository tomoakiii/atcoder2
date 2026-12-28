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
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    A.push_back(0);
    deque<pair<ll,int>> que;
    ll ans=0;
    ll sm=0;
    rep(i,N+1){
        while(!que.empty()) {
            auto [v,j] = que.front();
            if(j+K<=i){
                ans += v;
                sm -= v;
                que.pop_front();
            } else {
                break;
            }
        }
        if(que.empty()){
            que.push_back({A[i],i});
            sm = A[i];
            continue;
        }
        while(sm > A[i]){
            auto [v,j] = que.front();
            que.pop_front();
            ll d = sm-A[i];
            sm -= v;
            if(v > d){
                que.push_front({v-d, j});
                sm += v-d;
                ans += d;
                break;
            } else {
                ans += v;
            }
        }
        if(que.empty()){
            que.push_back({A[i],i});
            sm = A[i];
            continue;
        }
        if(sm < A[i]){
            que.push_back({A[i]-sm, i});
            sm = A[i];
        }
    }
    cout << ans << endl;
    return 0;
}
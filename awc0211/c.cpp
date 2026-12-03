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
    ll N,M,K;
    cin >> N >> M >> K;
    vector<ll> W(N);
    vector<pair<ll,ll>> A(N);
    rep(i,N){
        cin>>W[i];
        A[i].second = i;
    }
    rep(i,M-1) {
        rep(j,N){
            ll a; cin>>a; A[j].first+=a;
        }
    }
    priority_queue<ll> pq;
    ll ans = 0;
    rep(i,N){
        if(A[i].first > M/2){
            pq.push(W[A[i].second]);
        } else {
            ans += W[A[i].second];
        }
    }
    rep(i,K){
        if(pq.empty()) break;
        ans += pq.top();
        pq.pop();
    }
    cout << ans << endl;
    return 0;
}
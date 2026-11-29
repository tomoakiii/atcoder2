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
    ll N;
    cin >> N;
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    deque<ll> que;
    ll ans = 0;
    rep(i,N){
        if(que.empty()){
            que.push_back(A[i]);
            continue;
        } 
        if(que.size() == 1 && que.back() <= A[i]) {
            ans += abs(que.back() - A[i]); 
            que.pop_back();
            que.push_back(A[i]);
            continue;
        }
        while(que.size() >= 2 && que.back() <= A[i] && que[que.size()-2] <= A[i]) {
            ans += abs(que.back() - que[que.size()-2]);
            que.pop_back();
        }
        while(que.size() >= 2 && que.back() <= A[i] && que[que.size()-2] >= A[i]) {
            ans += abs(que.back() - A[i]);
            que.pop_back();
        }
        while(!que.empty() && que.back() <= A[i]) {
            ans += abs(que.back() - A[i]);
            que.pop_back();
        }
        que.push_back(A[i]);
    }
    ll last = que.back();
    while(!que.empty()){
        ans += abs(last - que.back());
        last = que.back();
        que.pop_back();
    }
    cout << ans << endl;
    return 0;
}
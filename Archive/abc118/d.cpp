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
    ll N,M; cin>>N>>M;
    vector<int> A(M);
    rep(i,M) cin>>A[i];
    int cost[] = { 0,2,5,5,4,5,6,3,7,6 };
    map<ll,int> mp;
    sort(A.begin(),A.end());
    for(auto a:A){
        mp[cost[a]] = a;
    }
    vector<pair<int,ll>> v;
    for(auto [a,b] : mp) v.push_back({b,a});
    sort(v.rbegin(), v.rend());

    vector<ll> dp(N+1, -INF);
    dp[0] = 0;

    typedef pair<ll, ll> pn;
    priority_queue<pn,vector<pn>,greater<pn>> que;
    que.push({0,0});
    while(!que.empty()){
        auto [q, c] = que.top();
        que.pop();
        if(dp[c] < q) continue;
        for(auto [b,a] : v){
            ll nq = c + a;
            if(nq > N) continue;
            if(chmax(dp[nq], q+1)) que.push({dp[nq], nq});
        }
    }
    ll st = N;
    string ans;
    while(st > 0){
        int mx = -1;
        int nx;
        for(auto [b,a]:v){
            if(st-a<0) continue;
            if(dp[st-a] != dp[st] - 1) continue;
            if(chmax(mx,b)) {
                nx=st-a;
                break;
            }
        }
        ans.push_back('0'+mx);
        st = nx;
    }
    cout << ans << endl;
    return 0;
}

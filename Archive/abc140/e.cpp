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
    ll N;
    cin >> N;
    vector<ll> A(N);
    rep(i,N) cin>>A[i];
    vector<int> pre(N,-1), nex(N,N);
    deque<pair<ll,int>> que;
    rep(i,N){
        while(!que.empty() && que.back().first < A[i]) que.pop_back();
        if(!que.empty())pre[i] = que.back().second;
        que.push_back({A[i],i});
    }
    que.clear();
    for(int i=N-1;i>=0;i--){
        while(!que.empty() && que.front().first < A[i]) que.pop_front();
        if(!que.empty())nex[i] = que.front().second;
        que.push_front({A[i],i});
    }
    ll ans = 0;
    rep(i,N){
        if(A[i] == N) continue;

        if(pre[i] == -1){
            int j = nex[nex[i]];
            ans += A[i] * (j - 1);
        }else if(nex[i] == N){
            int j = pre[pre[i]];
            ans += A[i] * (N - j - 1);
        } else {
            int l = pre[pre[i]];
            int r = nex[nex[i]];
            ans += A[i] * (r - l - 1);

        }
    }
    cout << ans << endl;
    return 0;
}
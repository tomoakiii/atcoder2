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

using S = ll;
using F = ll;
S op(S l, S r) {return max(l, r);}
S e() {return 0;}
S mapping (F l, S r) {return r+=l;}
F composition (F l, F r) {return l+r;}
F id() {return 0;}



int main(){
    ll N; cin>>N;
    queue<int> que;
    vector<bool> visit(N);
    vector S(N,vector<int>{});
    rep(i,N) {
        ll u, v; cin>>u>>v; u--,v--;
        S[u].push_back(i);
        S[v].push_back(i);
        if(u==i||v==i)que.push(i);
    }
    vector<int> ans;
    int rem=N;
    while(!que.empty()){
        auto q=que.front();
        que.pop();
        if(visit[q])continue;
        visit[q]=true;
        rem--;
        ans.push_back(1+q);
        for(auto nx:S[q]){
            que.push(nx);
        }
    }
    if(rem>0) cout<<-1<<endl;
    else{
        reverse(ans.begin(),ans.end());
        for(auto a:ans)cout<<a<<endl;
    }
    return 0;
}
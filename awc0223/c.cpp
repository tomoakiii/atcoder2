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
    ll N,K,X;
    cin >> N >> K >> X;
    priority_queue<ll,vector<ll>,greater<ll>>que;
    ll cnt=0;
    rep(i,N){
        ll a,b; cin>>a>>b;
        if(a>=b){
            cnt++;
            continue;
        }
        ll rm=b-a;
        ll p=(rm+X-1)/X;
        que.push(p);
    }
    while(K && !que.empty()){
        auto q=que.top();
        que.pop();
        if(q<=K){
            K-=q;
            cnt++;
        }else{
            break;
        }
    }
    cout<<N-cnt<<endl;
    return 0;
}
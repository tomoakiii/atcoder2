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


int op(int a, int b) { return a+b; }
int e() { return -1; }
int target;
bool f(int v) { return v < target; }


int main(){
    ll N, Q;
    cin >> N >> Q;
    vector<ll> C(N);
    rep(i,N) {
        cin>>C[i];
        C[i]--;
    }
    ll sq = sqrt(N);
    vector<vector<tuple<ll,ll,int>>> LR(N);
    rep(i,Q){
        ll l,r; cin>>l>>r; l--,r--;
        LR[l/sq].push_back(make_tuple(r,l,i));
    }
    rep(i,N){
        if(i%2==0) sort(LR[i].begin(), LR[i].end());
        else sort(LR[i].rbegin(), LR[i].rend());
    }

    int cur[2] = {0,0};
    vector<ll> var(5e5 + 1);
    var[C[0]] = 1;
    vector<ll> ans(Q);
    ll nm = 1;
    auto add = [&](int p)->void{
        ll x = C[p];
        if(var[x]==0) nm++;
        var[x]++;
    };
    auto remove = [&](int p)->void{
        ll x = C[p];
        var[x]--;
        if(var[x]==0) nm--;
    };

    rep(i,N){
        for(auto [r,l,j] : LR[i]){
            while(r>cur[1]) {
                cur[1]++; add(cur[1]);
            }
            while(l<cur[0]) {
                cur[0]--; add(cur[0]);
            }
            while(r<cur[1]){
                remove(cur[1]); cur[1]--;
            }
            while(l>cur[0]){
                remove(cur[0]); cur[0]++;
            }
            ans[j] = nm;
        }
    }
    for(auto a:ans)cout<<a<<endl;
    return 0;
}
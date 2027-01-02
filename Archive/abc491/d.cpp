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
    vector<pair<ll,ll>> LR(N);
    typedef tuple<ll,ll,bool> P;
    priority_queue<P, vector<P>, greater<P>> que;
    rep(i,N) {
        ll l,r; cin>>l>>r;
        LR[i] = {l,r};
        que.push(make_tuple(l,r,false));
    }
    int k=0;
    int tmp = 0;
    vector<int> ans(N);
    while(!que.empty()) {
        auto [l,r,b] = que.top();
        que.pop();
        k++;
        if(b)tmp++;
        else tmp--;
        ans[k-1] = tmp;
    }
    rep(i,N) cout << ans[i] << endl;
    return 0;
}
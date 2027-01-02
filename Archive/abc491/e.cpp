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
using tS = ll;
using tF = ll;
tS op(tS l, tS r) { return max(l, r); }
tS e() { return 0; }
tS mapping(tF l, tS r) { return r += l; }
tF composition(tF l, tF r) { return l + r; }
tF id() { return 0; }

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    ll N;
    cin >> N;
    typedef pair<ll,int> P;
    priority_queue<P, vector<P>, greater<P>> que;
    rep(i,N) {
        ll l,r; cin>>l>>r;
        que.push(make_pair(l, 0)); // k=i+1 の解区間はじまり
        que.push(make_pair(r, 1)); // k=i+1 の解区間おわり
    }
    lazy_segtree<tS, op, e, tF, mapping, composition, id> LS(vector<tS>(2*N + 10));
    int st=1, ed=1;
    ll rm = 0;
    while(!que.empty()){
        auto [t, f] = que.top();
        que.pop();
        if(f==0) {
            LS.set(ed, rm);
            ed++;
            LS.apply(st, ed+1, 1);
            rm++;
        } else {
            st++;
            rm--;
        }
    }
    for(int i=1;i<=N;i++) cout << LS.get(i) << endl;
    return 0;
}
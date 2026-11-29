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
    string S;
    cin >> N >> K >> S;
    set<int> st;
    rep(i,N){
        if(S[i]=='o')st.insert(i);
    }
    ll ans= 0;
    while(!st.empty()){
        ans++;
        auto a = *st.begin();
        st.erase(a);
        while(st.contains(a+K)){
            st.erase(a+K);
            a+=K;
        }
    }
    cout << ans << endl;
    return 0;
}
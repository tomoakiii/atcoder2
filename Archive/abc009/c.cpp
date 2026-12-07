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
    ll N,K;
    cin >> N >> K;
    string S; cin>>S;
    string T = S;
    string ans;
    sort(T.begin(), T.end());
    string B(N, '?');
    vector<int> cnm('z'-'a'+1);
    multiset<char> st;
    for(auto c:S)cnm[c-'a']++;
    for(auto c:S)st.insert('a');



    rep(i,N){
        rep(j,N){
            B[i] = T[j];
            st2.erase(st2.find(T[j]));
            for(int k=i+1; k<N; k++){
                B[k] =
            }
        }
    }
    cout << ans << endl;
    return 0;
}
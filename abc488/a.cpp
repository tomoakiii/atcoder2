#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
#define rep(i,n) for (ll i = 0; i < (n); ++i)
template<typename T> inline bool chmax(T &a, T b) { return ((a < b) ? (a = b, true) : (false)); }
template<typename T> inline bool chmin(T &a, T b) { return ((a > b) ? (a = b, true) : (false)); }

typedef long long ll;
const ll INF = 0x7F7F7F7F7F7F7F7F;
const int INFi = 0x7F0F0F0F;

int main(){
    ios_base::sync_with_stdio(false);
    cin.tie(NULL);
    string S,T,U;
    cin >> S >> T >> U;
    if( (S[0]==U[0] && T[0]==U[1]) || (S[0]==U[0] && T[1]==U[1])
     || (S[1]==U[0] && T[0]==U[1])  || (S[1]==U[0] && T[1]==U[1]) ) {
        cout << "Yes" << endl;
     } else {
        cout << "No" << endl;
     }
    return 0;
}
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
    string S;cin>>S;
    ll B; cin>>B;
    sort(S.begin(),S.end());
    set<string> st;
    do{
        if(S[0]=='0')continue;
        st.insert(S);
    }while(next_permutation(S.begin(),S.end()));

    sort(S.begin(),S.end());
    do{
        if(S[0]=='0')continue;
        ll nm = 0;
        for(auto c:S)nm=nm*10+(c-'0');
        ll ans = nm;
        string t;
        while(nm){
            t+=(nm % B)+'0';
            nm/=B;
        }
        reverse(t.begin(),t.end());
        if(st.contains(t)){
            cout<<ans<<endl;
        }
    }while(next_permutation(S.begin(),S.end()));
    return 0;
}
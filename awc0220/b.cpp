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
    ll N,M;
    cin >> N >> M;
    string A(N,'?');
    rep(i,M){
        string S,T; cin>>S>>T;
        rep(i,N){
            if(S[i]=='1' && T[i]=='0'){
                if(A[i]=='C'){
                    cout<<0<<endl;
                    return 0;
                }else{
                    A[i]='M';
                }
            }
            if(S[i]=='1' && T[i]=='1'){
                if(A[i]=='M'){
                    cout<<0<<endl;
                    return 0;
                }else{
                    A[i]='C';
                }
            }
            if(S[i]=='0' && T[i]=='1'){
                cout<<0<<endl;
                return 0;
            }
        }
    }
    ll cnt = 0;
    for(auto a:A)if(a=='?')cnt++;
    ll ans=1;
    rep(i,cnt)ans*=2;
    cout<<ans<<endl;
    return 0;
}
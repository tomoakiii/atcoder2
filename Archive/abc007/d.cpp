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

ll func(ll x){
    if(x==0)return 0;
    ll y=x;
    deque<ll> A;
    while(y){
        A.push_back(y%10);
        y/=10;
    }
    reverse(A.begin(),A.end());
    vector dp(10, vector<ll>(2)); // 0-equal, 1-negative
    for(int a=1;a<=9;a++){
        if(a==4 || a==9)continue;
        if(a==A[0]) dp[a][0]++;
        else if(a<A[0]) dp[a][1]++;
    }
    A.pop_front();
    for(auto aa:A){
        vector dp2(10, vector<ll>(2));
        for(int a=1;a<=9;a++){
            if(a==4 || a==9)continue;
            dp2[a][1]++;
        }
        for(int a=0;a<=9;a++){
            if(a==4 || a==9)continue;
            for(int b=0;b<=9;b++){
                dp2[a][1] += dp[b][1];
                if(a<aa) dp2[a][1] += dp[b][0];
                if(a==aa) dp2[a][0] += dp[b][0];
            }
        }
        swap(dp,dp2);
    }
    ll ret = 0;
    for(auto d:dp)ret+=d[0]+d[1];
    return ret;
}

int main(){
    ll a,b;
    cin >> a >> b;
    ll okb = func(b);
    ll oka = func(a-1);
    ll ok = okb-oka;
    ll tot = b-a+1;
    cerr << okb << " " << oka << " " << tot << endl;
    cout << tot-ok << endl;
    return 0;
}
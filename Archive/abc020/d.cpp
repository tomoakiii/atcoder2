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

vector<ll> Eratosthenes(const ll N )
{
    vector<bool> is_prime(N + 1, true );
    vector<ll> P;
    for( ll i = 2; i*i <= N; i++ )
    {
        if( is_prime[ i ] )
        {
            for( ll j = 2 * i; j <= N; j += i )
            {
                is_prime[ j ] = false;
            }
        }
    }
    for(ll i=2; i<=N; i++) {
        P.push_back(i);
    }
    return P;
}

int main(){
    ll N,K;
    cin >> N >> K;
    auto P = Eratosthenes(sqrt(K));
    vector<ll> Ps(P.size() + 1);
    ll K2=K;
    rep(i,P.size()){
        ll p = P[i];
        ll cnt = 0;
        while(K2%p == 0){
            cnt++;
            K2/=p;
        }
        Ps[i] = cnt;
    }
    
    return 0;
}
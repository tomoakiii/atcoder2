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

/*
    行列の要素を全部高速に素因数分解する方法
    https://atcoder.jp/contests/abc177/editorial/82
    fast prime factorization applied for all members in vector:
    if A = {4, 6, 10}, call prime_factorization_vector(A, 10).
    then, the return is
    X = {
        {2},
        {2, 3},
        {2, 5}
    }
    the compute time is O(A log log A + M log A)
*/
vector<unordered_set<ll>> prime_factorization_vector(vector<ll> &vec, ll M) {
    vector<bool> is_prime(M + 1, true );
    vector<ll> pre(M+1);
    vector<ll> P;
    rep(j,M+1) pre[j] = j;
    for( ll i = 2; i*i <= M; i++ )
    {
        if( is_prime[ i ] )
        {
            for( ll j = 2 * i; j <= M; j += i )
            {
                is_prime[ j ] = false;
                pre[ j ] = i;
            }
        }
    }
    int sz = vec.size();
    vector<unordered_set<ll>> ret(sz);
    rep(i, sz) {
        ll v = vec[i];
        while(v != 1) {
            ll p = pre[v];
            ret[i].insert(p);
            // cerr<<i<<" "<<p<<endl;
            v /= p;
        }
    }
    return ret;
}
vector<unordered_map<ll,int>> prime_factorization_vector(vector<ll> &vec, ll M) {
    vector<bool> is_prime(M + 1, true );
    vector<ll> pre(M+1);
    vector<ll> P;
    rep(j,M+1) pre[j] = j;
    for( ll i = 2; i*i <= M; i++ )
    {
        if( is_prime[ i ] )
        {
            for( ll j = 2 * i; j <= M; j += i )
            {
                is_prime[ j ] = false;
                pre[ j ] = i;
            }
        }
    }
    int sz = vec.size();
    vector<unordered_map<ll,int>> ret(sz);
    rep(i, sz) {
        ll v = vec[i];
        while(v != 1) {
            ll p = pre[v];
            ret[i][p]++;
            // cerr<<i<<" "<<p<<endl;
            v /= p;
        }
    }
    return ret;
}






/*
数列 V=(V1​, V2, …, V1000000) を0で初期化しておき、
1E6以下の各素数p について、すべてのp の倍数iに対しViに1を加算する操作を行うと最終的なViの値がiの素因数の種類数となります。
output -- v */
vector<ll> Eratosthenes_cntP(const int N )
{
    const ll M = 1E6 + 1;
    vector<ll> v(M);
    for( int i = 2; i < M; i++ )
    {
        if(v[i] == 0) for (int j = i; j < M; j+=i) v[j]++;
    }
    return v;
    /*
      2 -> 4 -> 6 -> 8 -> 10...
      3 -> 6 -> 9 -> 12 -> 15 ... // 6 was counted by 2's multiplying. Means 2 and 3 are prime factors of 6;
      (4 was shown. skip)
      5 -> 10 -> 15 -> ... // 10 was counted by 2's multiplying. Means 2 and 6 are prime factors of 10;
      (6 was shown)
      7 -> 14 -> ...
      (8 was shown)
      (9 was shown)
    */
}



map<ll, int> prime_factorization(ll K){
    map<ll, int> mp;
    ll k = K;
    ll i=2;
    while(true){
        while(k%i == 0) {
            mp[i]++;
            k /= i;
        }
        if(i*i > K) break; // break here. for(; i*i<=K ;) is NG
        i++;
    }
    if (k!=1) mp[k]++; // don't forget to add the last piece (10=2x5)
    return mp;
}

// https://ja.wikipedia.org/wiki/%E3%83%9F%E3%83%A9%E3%83%BC%E2%80%93%E3%83%A9%E3%83%93%E3%83%B3%E7%B4%A0%E6%95%B0%E5%88%A4%E5%AE%9A%E6%B3%95#%E3%82%A2%E3%83%AB%E3%82%B4%E3%83%AA%E3%82%BA%E3%83%A0%E3%81%A8%E5%AE%9F%E8%A1%8C%E6%99%82%E9%96%93
// ミラー–ラビン素数判定法
bool is_prime(ll n){
    auto modpowll=[](__int128 a, ll e, ll m)->ll{
        __int128 ret=1;
        while(e){
            if(e & 1) ret = ret * a % m;
            a = a * a % m;
            e /= 2;
        }
        return (ll)ret;
    };
    vector<ll> a_list({2, 3, 5, 7, 11});
    if(n <= 2) return n == 2;
    if(n % 2 == 0) return false;
    ll d = (n-1) / ((n-1)&(1-n));
    for(ll a: a_list){
        ll t = d;
        a = modpowll(a, t, n);
        if(a == 0 || a == 1) continue;
        while(a != n-1){
        t *= 2;
        if(t == n-1) return false;
        a = (ll)((__int128)a * a % n);
        if(a == 1) return false;
        }
    }
    return true;
}



int main()
{
    int N;
    cin >> N;
    for( const auto &x: Eratosthenes( N ) )
    {
        cout << x << " ";
    }
    cout << endl;
    cout << endl;
    for(auto m: prime_factorization(N)) {
        cout << m.first << " x " << m.second <<endl;
    }

    return 0;
}
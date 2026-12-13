#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
#define rep(i,n) for (ll i = 0; i < (n); ++i)

typedef long long ll;

int main(){
    ll N, K;
    cin >> N >> K;
    vector<ll> A(N);
    vector<ll> stN, stP, stZ;
    rep(i,N) {
        cin >> A[i];
        if(A[i] < 0) stN.push_back(A[i]);
        else if (A[i] == 0) stZ.push_back(A[i]);
        else stP.push_back(A[i]);
    }
    sort(stN.begin(), stN.end());
    sort(stP.begin(), stP.end());

    ll nN = (ll)stN.size() * stP.size();
    ll nZ = (ll)stZ.size() * (stZ.size()-1) / 2 + (ll)stZ.size() * stP.size() + (ll)stZ.size() * stN.size();

    if(K <= nN) {
        ll ng = stN[0] * stP.back() - 1, ok = 0;
        while(ok - ng > 1) {
            ll c = ng + (ok - ng) / 2;
            ll cnt = 0;
            for(auto x: stN) {
                // stP[c2] * x <= c となる最小のインデックス ok2 を探す（右側が条件を満たす）
                int ng2 = -1, ok2 = stP.size();
                while(ok2 - ng2 > 1) {
                    int c2 = (ok2 + ng2) / 2;
                    if(stP[c2] * x <= c) ok2 = c2;
                    else ng2 = c2;
                }
                cnt += stP.size() - ok2;
            }
            if(cnt >= K) ok = c;
            else ng = c;
        }
        cout << ok << endl;
    } else if (K <= nN + nZ) {
        cout << 0 << endl;
    } else {
        K -= nN + nZ;
        ll ng = 0, ok = 1e18 + 1;
        reverse(stN.begin(), stN.end());
        for(auto &ssn: stN) ssn *= -1;

        while(ok - ng > 1) {
            ll c = ng + (ok - ng) / 2;
            ll cnt = 0;
            rep(kkk, 2){
                rep(i, (int)stP.size() - 1) {
                    if(stP[i] * stP.back() <= c) cnt += stP.size() - i - 1;
                    else if(stP[i] * stP[i+1] > c) break;
                    else {
                        int ok2 = i, ng2 = stP.size();
                        while(ng2 - ok2 > 1) {
                            int c2 = (ok2 + ng2) / 2;
                            if(stP[i] * stP[c2] <= c) ok2 = c2;
                            else ng2 = c2;
                        }
                        cnt += ok2 - i;
                    }
                }
                swap(stP, stN);
            }
            if(cnt >= K) ok = c;
            else ng = c;
        }
        cout << ok << endl;
    }
    return 0;
}
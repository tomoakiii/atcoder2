#include <atcoder/all>
#include <bits/stdc++.h>
using namespace std;
using namespace atcoder;
#define rep(i, n) for (ll i = 0; i < (n); ++i)

typedef long long ll;
typedef modint998244353 mint;

int main() {
    ll N, M;
    cin >> N >> M;
    vector A(N, vector<int>(M, 0));
    rep(i, N) {
        int T;
        cin >> T;
        rep(j, T) {
            int a;
            cin >> a;
            a--;
            A[i][a] = 1;
        }
    }
    vector<int> S(M);
    rep(i, M) cin >> S[i];

    int pos = 0; // 確定した基底（ピボット）の数
    rep(j, M) {
        if (pos == N) break;
        // j列目が1である行をpos以降から探す
        int found = -1;
        for (int i = pos; i < N; i++) {
            if (A[i][j] == 1) {
                found = i;
                break;
            }
        }
        if (found == -1) continue; // この列にピボットはないのでスキップ

        swap(A[pos], A[found]);

        // posより下の行からj列目の1を消去する
        for (int i = pos + 1; i < N; i++) {
            if (A[i][j] == 1) {
                rep(k, M) A[i][k] ^= A[pos][k];
            }
        }
        // Sのj列目が1なら、A[pos]をXORして消す
        if (S[j] == 1) {
            rep(k, M) S[k] ^= A[pos][k];
        }
        pos++;
    }
    rep(i,N)rep(j,M)cerr<<A[i][j]<<" \n"[j==M-1];
    // Sがすべて0なら作れる。自由変数は N - pos 個
    if (S == vector<int>(M, 0)) {
        mint ans = mint(2).pow(N - pos);
        cout << ans.val() << endl;
    } else {
        cout << 0 << endl;
    }

    return 0;
}
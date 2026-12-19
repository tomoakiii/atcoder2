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

vector<vector<int>> imrotate(vector<vector<int>> A, int d){
    if(d==0) {
        return A;
    }
    int N = A.size();
    if(N==0)return A;
    int M = (int)A[0].size();
    vector<vector<int>> B;
    if(d==1 || d==3) B.resize(M,vector<int>(N));
    else B.resize(N,vector<int>(M));

    if(d == 1) { // 90deg
        for(int i=0;i<N;i++) for(int j=0;j<A[i].size();j++) B[j][N-1-i]=A[i][j];
    } else if (d == 3) { // 270deg
        for(int i=0;i<N;i++) for(int j=0;j<A[i].size();j++) B[M-1-j][i]=A[i][j];
    } else { // 180 deg
        for(int i=0;i<N;i++) for(int j=0;j<A[i].size();j++) B[N-1-i][M-1-j]=A[i][j];
    }
    return B;
}


int main(){
    ll N,Q;
    cin >> N >> Q;
    vector S(N, vector<int>(N));
    rep(i,N)rep(j,N) cin>>S[i][j];
    while(Q--){
        int quer; cin>>quer;
        if(quer==1){
            S = imrotate(S, 1);
        }else{
            int r,c; cin>>r>>c;
            r--,c--;
            cout<<S[r][c]<<endl;
        }
    }
    return 0;
}
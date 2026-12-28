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
    string S; ll K,W;cin>>K>>W;
    ll N = S.size();
    ll cl=0,cr=0,cf=0;
    struct strr{
        string S="";
        ll cl=0,cr=0,cf=0;
        ll tot(){
            return cl+cr+cf;
        }
        bool isF=false;
    };
    strr SS;
    SS.S = S;
    deque<strr> Spl;
    strr tsp="";
    strr nw;
    strr F; F.isF=true;
    for(auto c:S){
        if(c=='F') {
            if(tsp.S.size()>0){
                Spl.push_back(tsp);
            }
            Spl.push_back(F);
            tsp = nw;
            SS.cf++;
        } else {
            tsp.S.push_back(c);
            if(c=='L'){
                tsp.cl++;
                SS.cl++;
            } else {
                tsp.cr++;
                SS.cr++;
            }
        }
    }

    while(W){
        if(Spl[0].isF){
            if(W>=SS.tot()){
                W-=p;
                cl+=SS.cl;
                cr+=SS.cr;
                cf+=SS.cf;
            }else {
                for(auto c:S){
                    if(W==0)break;
                    if(c=='L')cl++;
                    else if(c=='R')cr++;
                    else cf++;
                    W--;
                }
            }
        }else{
            ll p = Spl[0].tot() * K;
            if(W>=p){
                W-=p;
                cl+=Spl[0].cl * K;
                cr+=Spl[0].cr * K;
                cf+=Spl[0].cf * K;
            }else{

            }
        }
        Spl.pop_front();

    }
    return 0;
}
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 30005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

void solve(){   
    ll n,m;
    cin >> n >> m;
    set<int> inGame;
    rep(i,0,n,1){
        int forma;
        cin >> forma;
        inGame.insert(forma);
    }
    rep(i,0,m,1){
        int outPlayer,inPlayer;
        cin >> outPlayer >> inPlayer;
        inGame.erase(outPlayer);
        inGame.insert(inPlayer);
    }
    for(auto i:inGame){
        cout << i << " ";
    }
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t=1;
    //cin >> t;
    while(t--){
        solve();
    }
}
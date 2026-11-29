#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 6005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<array<ll,MAX_N>,MAX_N> dp; // dp[i][level] = minimum stamina required to reach monster i with level


array<ll,MAX_N> monsterLevel,staminaCost;
void solve(){   
    int n;
    cin >> n;
    rep(i,0,n + 1,1){
        rep(level,0,n+1,1){
            dp[i][level] = Infinity;
        }
    }
    rep(i,0,n,1){
        cin >> monsterLevel[i] >> staminaCost[i];
    }
    if(monsterLevel[n-1] > n){cout<<"-1\n";return;}


    dp[0][0] = 0;
    dp[0][1] = 0;
    rep(i,0,n,1){
        rep(level,1,n+1,1){
            if(dp[i][level] == Infinity){continue;}
            // no fight
            dp[i+1][level] = min(dp[i+1][level],dp[i][level]);
            // can fight?
            if(level >= monsterLevel[i]){
                dp[i+1][level+1] = min(dp[i+1][level+1],dp[i][level] + staminaCost[i]);
            }
        }
    }
    if(dp[n-1][monsterLevel[n-1]] == Infinity){cout<<"-1\n"; return;}
    cout << dp[n-1][monsterLevel[n-1]] + staminaCost[n-1];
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
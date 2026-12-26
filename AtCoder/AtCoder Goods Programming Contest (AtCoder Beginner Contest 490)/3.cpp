#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<array<char,2>,MAX_N> s;
array<array<ll,3>,MAX_N> dp;
// configs => B - = 1, - B = 2, - - = 3
// dp[i][config] => what is the maximum amount of badges that can be put until, inclusive, index i where the last column is in config.

void solve(){   
    ll w;
    cin >> w;
    rep(i,0,w,1){
        cin >> s[i][0];
    }
    rep(i,0,w,1){
        cin >> s[i][1];
    }
    dp[0][0] = 0;
    dp[0][1] = 0;
    dp[0][2] = 0;
    rep(i,1,w+1,1){
        auto c{i-1};
        // config 0
        if(s[c][0] == '#'){
            dp[i][0] = 0;
        }
        else{
            dp[i][0] = max(dp[i-1][1],dp[i-1][2]) + 1;
        }
        // config 1
        if(s[c][1] == '#'){
            dp[i][1] = 0;
        }
        else{
            dp[i][1] = max(dp[i-1][0],dp[i-1][2]) + 1;
        }
        // config 2
        dp[i][2] = max(max(dp[i-1][0],dp[i-1][1]),dp[i-1][2]);
    }
    ll ans{dp[w][2]};
    // last section.
    if(s[w-1][0] == '.'){
        ans = max(ans,dp[w][0]);
    }
    if(s[w-1][1] == '.'){
        ans = max(ans,dp[w][1]);
    }
    cout << ans;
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
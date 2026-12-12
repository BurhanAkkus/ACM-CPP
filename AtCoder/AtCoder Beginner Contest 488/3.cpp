#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 500005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<int,MAX_N> prefixSum;
void solve(){   
    ll n;
    string s;
    cin >> n >> s;
    prefixSum[0] = (s[0] - '0');
    rep(i,1,n,1){
        prefixSum[i] = prefixSum[i-1] + (s[i] - '0');
    }
    int count{prefixSum[n-1]};
    if(count == 0){ cout << 0; return; }
    int ans{count - prefixSum[count - 1]};
    
    rep(i,count,n,1){
        ans = min(ans, count - (prefixSum[i] - prefixSum[i - count]));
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
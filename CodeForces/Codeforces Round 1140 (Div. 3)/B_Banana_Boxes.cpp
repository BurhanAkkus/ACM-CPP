#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a,locations;
void solve(){   
    ll n;
    cin >> n;
    rep(i,0,n,1){
        ll c;
        cin >> c;
        a[i] = c;
        locations[c] = i + 1; 
    }
    ll ans{0};
    rep(i,1,n,1){
        ans += abs(locations[i] - locations[i+1]);  
    }
    ans += locations[n] - 1;
    cout << ans << "\n";
}

int main(){
    ios::sync_with_stdio(false);
    cin.tie(nullptr);
    ll t=1;
    cin >> t;
    while(t--){
        solve();
    }
}
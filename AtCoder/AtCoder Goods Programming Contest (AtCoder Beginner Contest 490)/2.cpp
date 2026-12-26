#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 105
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<int,MAX_N * 2> a,b;
void solve(){   
    ll n;
    cin >> n;
    rep(i,0,n,1){
        cin >> a[i];
        a[i+n] = a[i];
    }
    rep(i,0,n,1){
        cin >> b[i];
        b[i+n] = b[i];
    }
    ll ans{0};
    rep(rotate,0,n,1){
        ll curr{0};
        rep(i,0,n,1){
            if(a[i + rotate] == b[i]){
                ++curr;
            }
        }
        ans = max(ans,curr);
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
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 18
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a;
void solve(){   
    ll n,m;
    cin >> n;
    ll ans{16};
    rep(i,0,n,1){
        ll c;
        cin >> c;
        if(c % 3 != 2){
            ans = min(ans,c);
        }
    }
    if(ans == 16){
        cout << "-1\n";
        return;
    }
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
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 300005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<bool,MAX_N> a;

void solve(){   
    ll n,k;
    cin >> n >> k;
    rep(i,0,n,1){
        char c;
        cin >> c;
        a[i] = (c == 'o');
    }
    ll ans{0};
    rep(start,0,n,1){
        if(!a[start]){continue;}
        
        ans++;
        rep(j,start,n,k){
            if(!a[j]){break;}
            a[j] = false;
        }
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
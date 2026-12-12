#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

void solve(){   
    ll x,k;
    cin >> x >> k;
    // tek
    int n{k/2};
    if(k % 2){
        if(x >= 3 * n + 1 &&
           x <= 5 * n + 3
        )
        cout << "YES\n";
        else{
            cout << "NO\n";
        }
    }
    else{
        if(x >= 3 *n && x <= 5 * n){
            cout <<"YES\n";
        }
        else{
            cout <<"NO\n";
        }
    }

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
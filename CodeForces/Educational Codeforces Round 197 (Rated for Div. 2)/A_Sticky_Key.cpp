#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 500005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

void solve(){  
    ll n;
    cin >> n;
    string s;
    cin >> s;
    ll ans{0};
    ll ardisikSeriCount{0};
    ll ardisikCount{0};
    rep(i,1,n + 1,1){
        if(s[i] == s[i - 1]){
            ardisikCount++;
        }
        else{
            if(ardisikCount > 0){
                ardisikSeriCount++;
                ardisikCount = 0;
            }
        }
    }
    if(ardisikCount > 0){
        ardisikSeriCount++;
        ardisikCount = 0;
    }
    cout << ardisikSeriCount << "\n";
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
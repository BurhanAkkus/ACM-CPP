#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

void solve(){   
    ll n;
    cin >> n;
    string s;
    cin >> s;
    int i = 1;
    for(; i < n; i++){
        if(s[i] != s[0]){
            break;
        }
    }     
    cout << i << "\n";
    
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
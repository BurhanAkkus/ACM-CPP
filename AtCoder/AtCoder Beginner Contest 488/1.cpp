#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 30005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

void solve(){   
    string s,t,u;
    cin >> s >> t >> u;
    bool flag{true};
    if(s[0] != u[0] && s[1] != u[0]){
        flag = false;
    }
    if(t[0] != u[1] && t[1] != u[1]){
        flag = false;
    }
    if(!flag){
        cout << "No";
    }
    else{
        cout << "Yes";
    }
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
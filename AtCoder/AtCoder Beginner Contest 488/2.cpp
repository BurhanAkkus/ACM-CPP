#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 30005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<bool,26> alphabet;
void solve(){   
    string s;
    cin >> s;
    rep(i,0,s.size(),1){
        alphabet[i] = false;
    }
    rep(i,0,s.size(),1){
        alphabet[s[i] - 'a'] = true;
    }
    string ans{""};
    rep(i,0,26,1){
        if(alphabet[i]){
            ans += ('a' + i);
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
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 32
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a;
void solve(){  
    ll n;
    cin >> n;
    rep(i,0,n,1){
        cin >> a[i];
    }
    sort(a.begin(), a.begin() + n);
    ll ans{0};
    for(int goal = n - 1; goal > 0; --goal){
        rep(first,0,goal,1){
            bool flag{false};
            rep(second,0,goal,1){
                if(a[first] + a[second] == a[goal]){
                    ++ans;
                    flag = true;
                    break;
                }
            }
            if(flag){break;}
        }
    }
    cout << ans<< "\n";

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
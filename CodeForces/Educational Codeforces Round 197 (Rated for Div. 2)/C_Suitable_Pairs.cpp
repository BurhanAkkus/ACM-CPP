#include <bits/stdc++.h>
#include <ext/pb_ds/assoc_container.hpp>
#include <ext/pb_ds/tree_policy.hpp>
using namespace std;
using namespace __gnu_pbds;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<int,MAX_N> a;
map<int,pair<ll,ll>> konum;
void solve(){  
    konum.clear();
    ll n;
    cin >> n;
    rep(i,0,n,1){
        cin >> a[i];
    }
    ll l{-1};
    ll ans{0};
    rep(i,0,n,1){
        auto it{konum.find(a[i])};
        if(it != konum.end()){
            auto [p1,p2] = it->second;
            if(p1 >= l) ++ans;             
            if(p2 != -1 && p2 >= l) ++ans;
            l = max(l, p1);
            it->second = {i, p1};
        }
        else{
            konum.emplace(a[i], make_pair(i, -1LL));
        }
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
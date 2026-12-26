#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<pair<ll,ll>,MAX_N> a;
array<ll,MAX_N> capacities;
void solve(){   
    ll n,m;
    cin >> n >> m;
    rep(i,0,n,1){
        cin >> a[i].first >> a[i].second;
    }
    sort(a.begin(),a.begin() + n);
    rep(i,0,n -1,1){
        capacities[i] = min(a[i+1].first - a[i].first, a[i].second);
    }
    capacities[n-1] = a[n-1].second;
    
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
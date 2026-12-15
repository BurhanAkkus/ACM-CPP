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
    ll n,k;
    cin >> n >> k;
    if (k > n + 1){
        cout << "NO\n";
        return;
    }
    int m{n+1};
    cout << "YES\n";
    cout << m << "\n";
    cout << "1 ";
    ll next{3};
    int i{1};
    while(i < m){
        cout << next << " ";
        next *= 2;
        ++i;
    }
    cout << "\n";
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
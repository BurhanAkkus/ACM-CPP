#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 32
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a;
void solve(){  
    ll n,m,x,y;
    cin >> n >> m >> x >> y;
    // if on the edge -> Alice wins.
    if(x == 1 || x == n || y == 1 || y == m){
        cout << "Alice\n";
        return;
    }
    int adj{0};
    if(x > 1){++adj;}
    if(x < n){++adj;}
    if(y > 1){++adj;}
    if(y < m){++adj;}
    if((n * m - adj - 1) % 2 == 1){
        cout << "Alice\n";
        return;
    }
    cout << "Bob\n";
    // if not on the edge -> number of other squares % 2 decides.
    // uranium'a adjacent kac kare var.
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
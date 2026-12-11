#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define MAX_X 1001
#define MAX_Y 1001
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<array<ll,MAX_X>,MAX_Y> a;
array<array<int,2>,MAX_N> coords;
void solve(){
    ll n;
    cin >> n;
    int maxX{0},maxY{0};
    
    rep(i,0,n,1){
        int x,y;
        cin >> x >> y;
        maxX = max(maxX,x);
        maxY = max(maxY,y);
        coords[i][0] = x;
        coords[i][1] = y;
    }

    rep(i,0,maxX + 1,1){
        rep(j,0,maxY + 1,1){
            a[i][j] = 0;
        }
    }
    rep(i,0,n,1){
        int x{coords[i][0]},y{coords[i][1]};
        ++a[x][y];
    }
    for(int x = maxX; x >= 0; --x){
        for(int y = maxY; y >= 0; --y){
            ll replacement{a[x][y]};
            if(x < maxX){
                replacement = max(replacement,a[x][y] + a[x+1][y]);
            }
            if(y < maxY){
                replacement = max(replacement,a[x][y] + a[x][y + 1]);
            }
            a[x][y] = replacement;
        }
    }
    cout << a[0][0] << "\n";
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
#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a,b;
void solve(){  
    ll n,m;
    cin >> n >> m;
    rep(i,0,n,1){
        cin >> a[i];
    }
    rep(i,0,m,1){
        cin >> b[i];
    }
    sort(a.begin(),a.begin() + n);
    sort(b.begin(),b.begin() + m);

    ll hepA{0},hepB{0},score{0};
    int lastA{n-1},lastB{m-1};
    while((lastA >= 0 && a[lastA] + hepA > 0) || ( lastB >= 0 && b[lastB] + hepB > 0)){
        if((lastA >= 0 && a[lastA] + hepA > 0) && ( lastB >= 0 && b[lastB] + hepB > 0)){
            if(a[lastA] + hepA  > b[lastB] + hepB  ){
                score += a[lastA] + hepA;
                hepB += a[lastA] + hepA;
                hepA -= a[lastA] + hepA;
                --lastA;
            }
            else{
                score += b[lastB] + hepB;
                hepA += b[lastB] + hepB;
                hepB -= b[lastB] + hepB;
                --lastB;
            }
        }
        else if((lastA >= 0 && a[lastA] + hepA > 0)){
            score += a[lastA] + hepA;
            hepB += a[lastA] + hepA;
            hepA -= a[lastA] + hepA;
            --lastA;
        }
        else{
            score += b[lastB] + hepB;
            hepA += b[lastB] + hepB;
            hepB -= b[lastB] + hepB;
            --lastB;
        }
    }
    ll maxA{0},maxB{0};
    if(lastA >= 0){
        maxA = a[lastA] + hepA;
    }
    if(lastB >= 0){
        maxB = b[lastB] + hepB;
    }
    score += maxA + maxB + max(maxA, maxB);
    cout << score << "\n";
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
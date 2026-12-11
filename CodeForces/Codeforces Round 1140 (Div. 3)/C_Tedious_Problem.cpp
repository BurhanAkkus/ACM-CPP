#include <bits/stdc++.h>
using namespace std;

#define ll long long 
#define Infinity LONG_LONG_MAX
#define MAX_N 200005
#define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

array<ll,MAX_N> a;
void solve(){   
    ll n,x;
    cin >> n >> x;
    rep(i,0,n,1){
        cin >> a[i];
    }
    bool flag{true};
    ll maxim{a[0]};
    string s{'-'};
    rep(i,1,n,1){
        if(a[i] >= a[i - 1]){
            s += '-';
            continue;
        }
        else{
            ll toplam{a[i] + x};
            ll carpim{a[i] * x};
            if(toplam < carpim){
                if(toplam >= a[i - 1]){
                    s += '+';
                    a[i] += x;
                }
                else if(carpim >= a[i - 1]){
                    s += '*';
                    a[i] *= x;
                }
                else{
                    flag = false;
                    break;
                }
            }
            else{
                if(carpim >= a[i - 1]){
                    s += '*';
                    a[i] *= x;
                }
                else if( toplam >= a[i - 1]){
                    s += '+';
                    a[i] += x;
                }
                else{
                    flag = false;
                    break;
                }
            }
        }
    }
    if(!flag){
        cout << "-1\n";
        return;
    }
    cout << s << "\n";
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
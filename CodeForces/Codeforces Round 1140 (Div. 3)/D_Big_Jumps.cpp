    #include <bits/stdc++.h>
    using namespace std;

    #define ll long long 
    #define Infinity LONG_LONG_MAX
    #define MAX_N 200005
    #define rep(i,start,end,increment) for(ll i=(start);i<(end);i+=(increment))

    array<ll,MAX_N> a;
    void solve(){   
        ll n;
        cin >> n;
        string s;
        cin >> s;
        ll ans{0};
        bool yataydayim{false};
        bool dikeydeyim{false};
        ll ardisikCount{0};
        rep(i,0,n,1){
            if(s[i] == 'L' || s[i] == 'R'){
                if(!yataydayim){
                    yataydayim = true;
                    dikeydeyim = false;
                    ardisikCount = 0;
                }
                if(s[i] != s[i-1]){
                    ans += ardisikCount;
                }
                ardisikCount++;
            }
            if(s[i] == 'U' || s[i] == 'D'){
                if(!dikeydeyim){
                    dikeydeyim = true;
                    yataydayim = false;
                    ardisikCount = 0;
                }
                if(s[i] != s[i - 1]){
                    ans += ardisikCount;
                }
                ardisikCount++;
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